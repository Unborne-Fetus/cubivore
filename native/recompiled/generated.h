// DolRecomp output
// cpu: gekko

#ifndef RECOMP_GENERATED_H
#define RECOMP_GENERATED_H

#define DOLRECOMP_CPU_GEKKO 1
#define DOLRECOMP_CPU_NAME "gekko"

#include <string.h>
#include <math.h>
#ifndef DOLRECOMP_CPU_HEADER
#define DOLRECOMP_CPU_HEADER "cpu/cpu.h"
#endif
#include DOLRECOMP_CPU_HEADER

#ifndef DOLRECOMP_C_LOOP_CYCLE_BUDGET
#define DOLRECOMP_C_LOOP_CYCLE_BUDGET 256
#endif

/* Cross-chunk calls turn guest recursion into host recursion, and a
   chunk frame is not small. Without a ceiling a deep guest call chain
   overflows the host stack, which is a crash rather than a slow
   emulator. Past the limit the call site falls back to returning to
   the chassis, which is always correct -- ctx->pc already names the
   target, so the chassis simply dispatches it as it did before.
   The counter is plain static, not atomic: the chassis runs the module
   on one CPU thread. */
#ifndef DOLRECOMP_C_MAX_CALL_DEPTH
#define DOLRECOMP_C_MAX_CALL_DEPTH 24
#endif
extern unsigned dolrecomp_call_depth;
static inline int dolrecomp_call_enter(void) {
    if (dolrecomp_call_depth >= (unsigned)DOLRECOMP_C_MAX_CALL_DEPTH)
        return 0;
    dolrecomp_call_depth++;
    return 1;
}
static inline void dolrecomp_call_leave(void) {
    if (dolrecomp_call_depth)
        dolrecomp_call_depth--;
}

static inline u32 dolrecomp_rotl32(u32 value, u32 sh) {
    sh &= 31u;
    return sh ? ((value << sh) | (value >> (32u - sh))) : value;
}

static inline f64 dolrecomp_f32_from_bits(u32 bits) {
    u64 x = bits;
    u64 exp = (x >> 23) & 0xFFu;
    u64 frac = x & 0x007FFFFFu;
    u64 result;
    if (exp > 0 && exp < 255) {
        u64 y = !(exp >> 7);
        u64 z = (y << 61) | (y << 60) | (y << 59);
        result = ((x & 0xC0000000u) << 32) | z |
                 ((x & 0x3FFFFFFFu) << 29);
    } else if (exp == 0 && frac != 0) {
        exp = 1023 - 126;
        do {
            frac <<= 1;
            exp -= 1;
        } while ((frac & 0x00800000u) == 0);
        result = ((x & 0x80000000u) << 32) | (exp << 52) |
                 ((frac & 0x007FFFFFu) << 29);
    } else {
        u64 y = exp >> 7;
        u64 z = (y << 61) | (y << 60) | (y << 59);
        result = ((x & 0xC0000000u) << 32) | z |
                 ((x & 0x3FFFFFFFu) << 29);
    }
    f64 value;
    memcpy(&value, &result, sizeof(value));
    return value;
}

static inline u32 dolrecomp_f32_to_bits(f64 value) {
    u64 bits;
    memcpy(&bits, &value, sizeof(bits));
    u32 exp = (u32)((bits >> 52) & 0x7FFu);
    if (exp > 896 || (bits & 0x7FFFFFFFFFFFFFFFull) == 0) {
        return (u32)(((bits >> 32) & 0xC0000000u) |
                     ((bits >> 29) & 0x3FFFFFFFu));
    }
    if (exp >= 874) {
        u32 result =
            (u32)(0x80000000u | ((bits & 0x000FFFFFFFFFFFFFull) >> 21));
        result >>= 905 - exp;
        result |= (u32)((bits >> 32) & 0x80000000u);
        return result;
    }
    return (u32)(((bits >> 32) & 0xC0000000u) |
                 ((bits >> 29) & 0x3FFFFFFFu));
}

static inline f64 dolrecomp_f64_from_bits(u64 bits) {
    f64 value;
    memcpy(&value, &bits, sizeof(value));
    return value;
}

static inline u64 dolrecomp_f64_to_bits(f64 value) {
    u64 bits;
    memcpy(&bits, &value, sizeof(bits));
    return bits;
}

static inline f64 dolrecomp_ps_from_bits(u32 bits) {
    return dolrecomp_f32_from_bits(bits);
}

static inline u32 dolrecomp_ps_to_bits(f64 value) {
    return dolrecomp_f32_to_bits(value);
}


// Function entry points
void func_80003100(CPUState* ctx);
void func_80006860(CPUState* ctx);
void func_8000A860(CPUState* ctx);
void func_8000E860(CPUState* ctx);
void func_80012860(CPUState* ctx);
void func_80016860(CPUState* ctx);
void func_8001A860(CPUState* ctx);
void func_8001E860(CPUState* ctx);
void func_80022860(CPUState* ctx);
void func_80026860(CPUState* ctx);
void func_8002A860(CPUState* ctx);
void func_8002E860(CPUState* ctx);
void func_80032860(CPUState* ctx);
void func_80036860(CPUState* ctx);
void func_8003A860(CPUState* ctx);
void func_8003E860(CPUState* ctx);
void func_80042860(CPUState* ctx);
void func_80046860(CPUState* ctx);
void func_8004A860(CPUState* ctx);
void func_8004E860(CPUState* ctx);
void func_80052860(CPUState* ctx);
void func_80056860(CPUState* ctx);
void func_8005A860(CPUState* ctx);
void func_8005E860(CPUState* ctx);
void func_80062860(CPUState* ctx);
void func_80066860(CPUState* ctx);
void func_8006A860(CPUState* ctx);
void func_8006E860(CPUState* ctx);
void func_80072860(CPUState* ctx);
void func_80076860(CPUState* ctx);
void func_8007A860(CPUState* ctx);
void func_8007E860(CPUState* ctx);
void func_80082860(CPUState* ctx);
void func_80086860(CPUState* ctx);
void func_8008A860(CPUState* ctx);
void func_8008E860(CPUState* ctx);
void func_80092860(CPUState* ctx);
void func_80096860(CPUState* ctx);
void func_8009A860(CPUState* ctx);
void func_8009E860(CPUState* ctx);
void func_800A2860(CPUState* ctx);
void func_800A6860(CPUState* ctx);
void func_800AA860(CPUState* ctx);
void func_800AE860(CPUState* ctx);
void func_800B2860(CPUState* ctx);
void func_800B6860(CPUState* ctx);
void func_800BA860(CPUState* ctx);
void func_800BE860(CPUState* ctx);
void func_800C2860(CPUState* ctx);
void func_800C6860(CPUState* ctx);
void func_800CA860(CPUState* ctx);
void func_800CE860(CPUState* ctx);
void func_800D2860(CPUState* ctx);
void func_800D6860(CPUState* ctx);
void func_800DA860(CPUState* ctx);
void func_800DE860(CPUState* ctx);
void func_800E2860(CPUState* ctx);
void func_800E6860(CPUState* ctx);
void func_800EA860(CPUState* ctx);
void func_800EE860(CPUState* ctx);
void func_800F2860(CPUState* ctx);
void func_800F6860(CPUState* ctx);
void func_800FA860(CPUState* ctx);
void func_800FE860(CPUState* ctx);
void func_80102860(CPUState* ctx);
void func_80106860(CPUState* ctx);
void func_8010A860(CPUState* ctx);
void func_8010E860(CPUState* ctx);
void func_80112860(CPUState* ctx);
void func_80116860(CPUState* ctx);
void func_8011A860(CPUState* ctx);
void func_8011E860(CPUState* ctx);
void func_80122860(CPUState* ctx);
void func_80126860(CPUState* ctx);
void func_8012A860(CPUState* ctx);
void func_8012E860(CPUState* ctx);
void func_80132860(CPUState* ctx);
void func_80136860(CPUState* ctx);
void func_8013A860(CPUState* ctx);
void func_8013E860(CPUState* ctx);
void func_80142860(CPUState* ctx);
void func_80146860(CPUState* ctx);
void func_8014A860(CPUState* ctx);
void func_8014E860(CPUState* ctx);
void func_80152860(CPUState* ctx);
void func_80156860(CPUState* ctx);
void func_8015A860(CPUState* ctx);
void func_8015E860(CPUState* ctx);
void func_80162860(CPUState* ctx);
void func_80166860(CPUState* ctx);
void func_8016A860(CPUState* ctx);
void func_8016E860(CPUState* ctx);
void func_80172860(CPUState* ctx);
void func_80176860(CPUState* ctx);
void func_8017A860(CPUState* ctx);
void func_8017E860(CPUState* ctx);
void func_80182860(CPUState* ctx);
void func_80186860(CPUState* ctx);
void func_8018A860(CPUState* ctx);
void func_8018E860(CPUState* ctx);
void func_80192860(CPUState* ctx);
void func_80196860(CPUState* ctx);
void func_8019A860(CPUState* ctx);
void func_8019E860(CPUState* ctx);
void func_801A2860(CPUState* ctx);
void func_801A6860(CPUState* ctx);
void func_801AA860(CPUState* ctx);
void func_801AE860(CPUState* ctx);
void func_801B2860(CPUState* ctx);
void func_801B6860(CPUState* ctx);

#define DOLRECOMP_ENTRY_POINT 0x80003140u

typedef void (*DolRecompFunction)(CPUState* ctx);

#if defined(__GNUC__) || defined(__clang__)
#define DOLRECOMP_UNUSED __attribute__((unused))
#else
#define DOLRECOMP_UNUSED
#endif

#if defined(DOLRECOMP_ENABLE_REPLACEMENTS)
int dolrecomp_dispatch_replacement(CPUState* ctx, u32 address);
#else
static inline int dolrecomp_dispatch_replacement(CPUState* ctx, u32 address) {
    (void)ctx;
    (void)address;
    return 0;
}
#endif

static inline DolRecompFunction dolrecomp_find_original(u32 address) {
    if (address >= 0x80003100u && address < 0x80005620u && ((address - 0x80003100u) & 3u) == 0u) return func_80003100;
    {
        u32 offset = address - 0x80006860u;
        if (offset < 0x001B3380u && (offset & 3u) == 0u) {
            static const DolRecompFunction chunk_functions[] = {
                func_80006860,
                func_8000A860,
                func_8000E860,
                func_80012860,
                func_80016860,
                func_8001A860,
                func_8001E860,
                func_80022860,
                func_80026860,
                func_8002A860,
                func_8002E860,
                func_80032860,
                func_80036860,
                func_8003A860,
                func_8003E860,
                func_80042860,
                func_80046860,
                func_8004A860,
                func_8004E860,
                func_80052860,
                func_80056860,
                func_8005A860,
                func_8005E860,
                func_80062860,
                func_80066860,
                func_8006A860,
                func_8006E860,
                func_80072860,
                func_80076860,
                func_8007A860,
                func_8007E860,
                func_80082860,
                func_80086860,
                func_8008A860,
                func_8008E860,
                func_80092860,
                func_80096860,
                func_8009A860,
                func_8009E860,
                func_800A2860,
                func_800A6860,
                func_800AA860,
                func_800AE860,
                func_800B2860,
                func_800B6860,
                func_800BA860,
                func_800BE860,
                func_800C2860,
                func_800C6860,
                func_800CA860,
                func_800CE860,
                func_800D2860,
                func_800D6860,
                func_800DA860,
                func_800DE860,
                func_800E2860,
                func_800E6860,
                func_800EA860,
                func_800EE860,
                func_800F2860,
                func_800F6860,
                func_800FA860,
                func_800FE860,
                func_80102860,
                func_80106860,
                func_8010A860,
                func_8010E860,
                func_80112860,
                func_80116860,
                func_8011A860,
                func_8011E860,
                func_80122860,
                func_80126860,
                func_8012A860,
                func_8012E860,
                func_80132860,
                func_80136860,
                func_8013A860,
                func_8013E860,
                func_80142860,
                func_80146860,
                func_8014A860,
                func_8014E860,
                func_80152860,
                func_80156860,
                func_8015A860,
                func_8015E860,
                func_80162860,
                func_80166860,
                func_8016A860,
                func_8016E860,
                func_80172860,
                func_80176860,
                func_8017A860,
                func_8017E860,
                func_80182860,
                func_80186860,
                func_8018A860,
                func_8018E860,
                func_80192860,
                func_80196860,
                func_8019A860,
                func_8019E860,
                func_801A2860,
                func_801A6860,
                func_801AA860,
                func_801AE860,
                func_801B2860,
                func_801B6860,
            };
            return chunk_functions[offset / 0x00004000u];
        }
    }
    return NULL;
}

static inline int dolrecomp_call_original(CPUState* ctx, u32 address) {
    DolRecompFunction fn = dolrecomp_find_original(address);
    if (!fn) return 0;
    ctx->pc = address;
    fn(ctx);
    return 1;
}

static inline bool dolrecomp_physical_pc_alias(CPUState* ctx, u32 address, u32* alias_out) {
    if (address < ctx->ram_size) {
        *alias_out = address | GC_RAM_BASE;
        return *alias_out != address;
    }
    return false;
}

static inline int dolrecomp_call(CPUState* ctx, u32 address) {
    u32 alias;
    ctx->pc = address;
    if (dolrecomp_dispatch_replacement(ctx, address)) return 1;
    if (ctx->host_call && ppc_host_call(ctx, address)) return 1;
    if (dolrecomp_call_original(ctx, address)) return 1;
    if (dolrecomp_physical_pc_alias(ctx, address, &alias)) {
        ctx->pc = alias;
        if (dolrecomp_dispatch_replacement(ctx, alias)) return 1;
        if (ctx->host_call && ppc_host_call(ctx, alias)) return 1;
        if (dolrecomp_call_original(ctx, alias)) return 1;
    }
    return 0;
}

static inline DOLRECOMP_UNUSED int dolrecomp_run_blocks(CPUState* ctx, u32 max_blocks) {
    u32 blocks = 0;
    while (max_blocks == 0u || blocks < max_blocks) {
        if (!dolrecomp_call(ctx, ctx->pc)) return 0;
        if (ctx->exception) return 0;
        blocks++;
    }
    return 1;
}

#undef DOLRECOMP_UNUSED

#endif /* RECOMP_GENERATED_H */

// end
