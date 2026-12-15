#!/usr/bin/env python3
"""Add a conservative presentation-only sharpening profile to pinned Cubivore GPU sources."""
from pathlib import Path
import sys
def exactly_one(src, old, new):
    if src.count(old) != 1:
        raise ValueError(f"Expected exactly one Cubivore source anchor: {old!r}")
    return src.replace(old, new, 1)

def stage(root):
    paths = [root / name for name in ('gpu.js', 'shaders.js', 'player.js')]
    g, sh, p = (path.read_text(encoding='utf-8') for path in paths)
    g = exactly_one(g, "  blit(src, uvRect, targetView, format, vp, linear) {", "  blit(src, uvRect, targetView, format, vp, linear, sharp = false) {")
    g = exactly_one(g, "  blit(src, uvRect, targetView, format, vp, linear, sharp = false) {", """  async prepareCubivoreSharpen() {
    const shader = this.blitModule || (this.blitModule = this.device.createShaderModule({ code: BLIT_SHADER }));
    try {
      const pipeline = await this.device.createRenderPipelineAsync({
        layout: this.device.createPipelineLayout({ bindGroupLayouts: [this.blitLayout] }),
        vertex: { module: shader, entryPoint: 'vmain' },
        fragment: { module: shader, entryPoint: 'fsharp', targets: [{ format: this.format }] },
        primitive: { topology: 'triangle-list' },
      });
      this.blitPipelines.set(this.format + ":sharp", pipeline);
      this.previewSharpen = true;
      this.log("Cubivore sharpening pipeline ready");
    } catch (error) {
      this.previewSharpen = false;
      this.log("Cubivore sharpening unavailable; showing the unfiltered image: " + error.message);
    }
  }
  blit(src, uvRect, targetView, format, vp, linear, sharp = false) {""")
    g = exactly_one(g, "    let pl = this.blitPipelines.get(format);", "    const key = sharp ? format + \":sharp\" : format;\n    let pl = this.blitPipelines.get(key);")
    g = exactly_one(g, "fragment: { module, entryPoint: 'fmain', targets: [{ format }] }, primitive: { topology: 'triangle-list' } });\n      this.blitPipelines.set(format, pl);", "fragment: { module, entryPoint: sharp ? 'fsharp' : 'fmain', targets: [{ format }] }, primitive: { topology: 'triangle-list' } });\n      this.blitPipelines.set(key, pl);")
    g = exactly_one(g, "this.format, null, false);", "this.format, null, false, this.previewSharpen === true);")
    sh = exactly_one(sh, "@fragment fn fmain(in: VOut) -> @location(0) vec4f { return vec4f(textureSampleLevel(tex, samp, in.uv, 0.0).rgb, 1.0); }", "@fragment fn fmain(in: VOut) -> @location(0) vec4f { return vec4f(textureSampleLevel(tex, samp, in.uv, 0.0).rgb, 1.0); }\nfn light(c: vec3f) -> f32 { return dot(c, vec3f(0.2126, 0.7152, 0.0722)); }\n@fragment fn fsharp(in: VOut) -> @location(0) vec4f {\n  let center = textureSampleLevel(tex, samp, in.uv, 0.0).rgb;\n  let size = vec2f(textureDimensions(tex));\n  let p = vec2i(floor(in.uv * size));\n  let near = vec2i(round(u.rect.xy * size));\n  let far = vec2i(round(u.rect.zw * size));\n  if (any(p <= near) || any(p >= far - vec2i(1))) { return vec4f(center, 1.0); }\n  let a = textureLoad(tex, p + vec2i(-1, 0), 0).rgb;\n  let b = textureLoad(tex, p + vec2i( 1, 0), 0).rgb;\n  let c = textureLoad(tex, p + vec2i( 0,-1), 0).rgb;\n  let d = textureLoad(tex, p + vec2i( 0, 1), 0).rgb;\n  let lo = min(center, min(min(a, b), min(c, d)));\n  let hi = max(center, max(max(a, b), max(c, d)));\n  let span = hi - lo;\n  let contrast = max(span.r, max(span.g, span.b));\n  let gain = 0.26 * smoothstep(0.025, 0.06, contrast) * (1.0 - smoothstep(0.10, 0.22, contrast));\n  let delta = clamp(gain * (light(center) - light((a + b + c + d) * 0.25)), -0.012, 0.012);\n  let up = hi - center;\n  let down = center - lo;\n  let bounded = clamp(delta, -min(down.r, min(down.g, down.b)), min(up.r, min(up.g, up.b)));\n  return vec4f(center + vec3f(bounded), 1.0);\n}")
    p = exactly_one(p, "     gpu=new GpuRenderer(device,$('game'),heap,shared,log);", """     const renderer=new GpuRenderer(device,$('game'),heap,shared,log);
     if($('quality').value === 'sharp')await renderer.prepareCubivoreSharpen();
     gpu=renderer;""")
    for path, contents in zip(paths, (g, sh, p)):
        path.write_text(contents, encoding='utf-8')

if __name__ == '__main__':
    stage(Path(sys.argv[1]))
