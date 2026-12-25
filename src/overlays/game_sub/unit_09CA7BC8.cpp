/* unit_09CA7BC8: 0x09CA7BC8-0x09CA7DE0, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09CA7BC8_game_sub.
 */
#include "unk_nodes.h"
#include "unk_village.h"
#pragma optimize_for_size off
/* func_09CA7BC8_game_sub (game_sub.ovl, ULES01213)
 *
 * Per-frame update of a floating effect object: while the game state test
 * func_09C1C108_game_sub is zero and bit 1 of the flags is clear, saves the
 * position at +0x80, advances the phase at +0x64 and wobbles the position
 * around the base at +0x70 with three sines, then calls
 * func_09CA7DE0_game_sub; otherwise ends through the pointer to member at
 * +0x4C (C::v7). Structure and member names are hypotheses.
 *
 * Owns its pointer-to-member constant {0, 0x24, 0} = &C::v7 (12 bytes,
 * .data) at 0x09CF5FF0 (D_09CF5FF0_game_sub + D_09CF5FF8_game_sub).
 * Speed setting (2*pi built with lui/ori). Matching notes: the
 * pointer-to-member arm comes first and ends with `return;` (an if/else
 * loses the `b; nop` and the dead slot copies); flag test through the
 * C++ bool inlines is_flag2 / is_clear.
 */
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

typedef struct Vec { f32 x, y, z, w; } __attribute__((aligned(16))) Vec;

typedef void (Unk09D19760_19030_0::*PMF)();

extern Unk09CFB898 *D_09CFB898_game_sub;
extern "C" s32 func_09C1C108_game_sub(Unk09CFB898 *);
extern "C" s32 func_09CA7DE0_game_sub(Unk09D19760_19030_0 *, s32, s32, s32, s32, s32, Vec *, s32);

static inline void vec_copy(Vec *src, Vec *dst) {
    asm {
        lv.q C000, 0(src)
        sv.q C000, 0(dst)
    }
}

static inline f32 sin_vfpu(f32 x) {
    f32 r;
    f32 *pr = &r;
    f32 *px = &x;
    asm {
        lv.s S000, 0(px)
        vcst.s S001, VFPU_2_PI
        vmul.s S000, S000, S001
        vsin.s S010, S000
        sv.s S010, 0(pr)
    }
    return r;
}

static inline bool is_flag2(Unk09D19760_19030_0 *o) {
    return (o->unk48 & 2) != 0;
}

static inline bool is_clear(Unk09D19760_19030_0 *o) {
    return !is_flag2(o);
}

extern "C" void func_09CA7BC8_game_sub(Unk09D19760_19030_0 *o)
{
    f32 a;

    if (func_09C1C108_game_sub(D_09CFB898_game_sub) != 0 || is_clear(o) == 0) {
        PMF pm = &Unk09D19760_19030_0::vfunc_24;
        if (pm) {
            o->unk4C = pm;
        }
        return;
    }
    {
        vec_copy((Vec *)o->unk10, (Vec *)((char *)o + 0x80));
        *(u16 *)((char *)o + 0x64) += 0x1B4;
        a = 6.2831855f * (360.0f * (f32)(u32)*(u16 *)((char *)o + 0x64) / 65536.0f / 360.0f);
        o->unk10[0] = *(f32 *)((char *)o + 0x70) + 35.0f * sin_vfpu(8.0f * a);
        o->unk10[1] = *(f32 *)((char *)o + 0x74) + 15.0f * sin_vfpu(4.0f * a);
        o->unk10[2] = *(f32 *)((char *)o + 0x78) + 20.0f * sin_vfpu(5.0f * a);
        func_09CA7DE0_game_sub(o, 7, *(s32 *)((char *)o + 0x68), 0, 0x80, o->unk20, (Vec *)o->unk10, 2);
    }
}
