/* unit_09CCD7C8: 0x09CCD7C8-0x09CCD9B0, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09CCD7C8_game_sub.
 */

#include "unk_model.h"
#pragma optimize_for_size off
/* func_09CCD7C8_game_sub (game_sub.ovl, ULES01213)
 *
 * Draws a model part with two GE float24 values (commands 0x4A/0x4B)
 * chosen by the descriptor flags: a byte scaled by 1/256, or 1 - h/30
 * wrapped by func_08897D28. Identity draw matrix, draw call, then the
 * closing GE words. Field names are hypotheses.
 */
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

typedef struct Mtx {
    f32 m[16];
} __attribute__((aligned(16))) Mtx;

typedef struct Desc {
    u16 flags;
    u8 b2;
} Desc;

typedef struct Obj {
    char pad0[0x2C];
    char *mdl;
    char *unk30;
    Desc *desc;
    union {
        u8 b;
        u16 h;
    } u38;
} Obj;

extern u32 *D_089CC000;

extern f32 func_08897D28(f32);
extern void func_08862354(Mtx *, char *);
extern void func_0886171C(UnkObj_A_50 *, UnkObj_A_80 *, UnkObj_A_70 *, s32);

static inline void mtx_identity(Mtx *dst) {
    asm {
        vmidt.q E000
        sv.q C000, 0(dst)
        sv.q C010, 0x10(dst)
        sv.q C020, 0x20(dst)
        sv.q C030, 0x30(dst)
    }
}

void func_09CCD7C8_game_sub(Obj *o) {
    Mtx m;
    f32 u;
    f32 v;

    *D_089CC000 = 0xDBFF0007;
    D_089CC000 += 1;
    u = 0.0f;
    v = 0.0f;
    if (o->desc->flags & 4) {
        u = 0.00390625f * (f32)(s32)o->u38.b;
    } else if (o->desc->flags & 8) {
        v = 1.0f - 0.033333335f * (f32)(u32)o->u38.h;
        v = v - func_08897D28(v);
    }
    *D_089CC000 = (*(u32 *)&u >> 8) | 0x4A000000;
    D_089CC000 += 1;
    *D_089CC000 = (*(u32 *)&v >> 8) | 0x4B000000;
    D_089CC000 += 1;
    mtx_identity(&m);
    m.m[12] = 0.0f;
    m.m[13] = 0.0f;
    m.m[14] = 0.0f;
    func_08862354(&m, o->mdl + 0x10);
    func_0886171C((UnkObj_A_50 *)o->mdl, 0, (UnkObj_A_70 *)o->unk30, o->desc->b2);
    *D_089CC000 = 0x4A000000;
    D_089CC000 += 1;
    *D_089CC000 = 0x4B000000;
    D_089CC000 += 1;
    *D_089CC000 = 0xDBFF8007;
    D_089CC000 += 1;
}
