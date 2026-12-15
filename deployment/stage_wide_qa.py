# Apply to a COPY of pinned staged WebGPU assets. No effect until explicitly enabled.
import sys
from pathlib import Path
d=Path(sys.argv[1])
def edit(rules,s):
 for old,new in rules:
  if s.count(old)!=1: raise ValueError(f'Pinned source changed: {old}')
  s=s.replace(old,new)
 return s
shader=d/'shaders.js'; gpu=d/'gpu.js'
s=edit([
('  var rawnormal = vs.cached_normal.xyz;', '''  let cubiWide = vs.gcw_depth.z;
  let cubiPerspective = abs(vs.projection[3].z) > 0.5;
  if (cubiWide > 0.0 && cubiPerspective) { cp.x *= cubiWide; }
  var rawnormal = vs.cached_normal.xyz;'''),
('  o.pos = cp;', '''  if (cubiWide > 0.0 && !cubiPerspective) { cp.x *= cubiWide; }
  o.pos = cp;''')],shader.read_text())
g=edit([
('    this.efbW = 0; this.efbH = 0; this.scale = 1;','    this.efbW = 0; this.efbH = 0; this.scale = 1;\n    this.cubivoreWide = false;'),
('  frame() { this.drain(12); }','''  setCubivoreUltrawide(enabled) {
    this.cubivoreWide = enabled === true;
    this.vsDirty = true;
  }
  frame() { this.drain(12); }'''),
('      f[o + 4] = near; f[o + 5] = far - near;','      f[o + 4] = near; f[o + 5] = far - near;\n      f[o + 6] = this.cubivoreWide ? 4 / 7 : 0;'),
('      if (this.canvas.width !== w || this.canvas.height !== h) { this.canvas.width = w; this.canvas.height = h; }','''      const outputW = this.cubivoreWide ? 2520 : w, outputH = this.cubivoreWide ? 1080 : h;
      if (this.canvas.width !== outputW || this.canvas.height !== outputH) { this.canvas.width = outputW; this.canvas.height = outputH; }''')],gpu.read_text())
shader.write_text(s);gpu.write_text(g)
p=d/'player.js';s=p.read_text();k="     gpu.previewSharpen = $('quality').value === 'sharp';"
assert s.count(k)==1
p.write_text(s.replace(k,k+"\n     const wide=$('quality').value === 'wide';\n     gpu.setCubivoreUltrawide(wide);\n     $('stage').classList.toggle('wide-preview',wide);"))
p=d/'index.html';s=p.read_text();k='<option value="native">Original (1×)</option>';assert s.count(k)==1
p.write_text(s.replace(k,'<option value="wide">21:9 preview (WebGPU 2×)</option>'+k))
p=d/'style.css';p.write_text(p.read_text()+'\n.stage.wide-preview{aspect-ratio:7/3}\n.stage.wide-preview canvas{object-fit:contain}\n')
