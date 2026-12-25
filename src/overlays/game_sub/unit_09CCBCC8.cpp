/* unit_09CCBCC8: 0x09CCBCC8-0x09CCBEC0, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09CCBCC8_game_sub.
 */
#include "unk_nodes.h"
#include "unk_main.h"

/* func_09CCBCC8_game_sub, overlay game_sub.ovl (ULES01213)
 *
 * When bit 2 of +0x28 is set, +0x50 = +0x60 + a random offset in
 * [-r/2, r/2) per axis (r = floats +0x70/+0x74/+0x78), else +0x50 = +0x60.
 * Then resets a few fields, draws random values, and stores the constant
 * pointer to member {0, 0x18, 0} (D_09CF9118, 12 bytes, the unit's .data:
 * fifth virtual of placeholder class C) at +0x1C when it is not null.
 */

typedef int s32;
typedef unsigned short u16;
typedef unsigned char u8;
typedef short s16;
typedef float f32;

typedef struct Vec { f32 x, y, z, w; } Vec;

typedef void (Unk089BE1D0::*PMF)();

typedef struct Obj : Unk089BE1D0 {
    u8 b34;              /* 0x34 */
    u8 b35;              /* 0x35 */
    u8 b36;              /* 0x36 */
    char pad37[0x3];
    s16 h3A;             /* 0x3A */
    s16 h3C;             /* 0x3C */
    char pad3E[0x2];
    f32 f40;             /* 0x40 */
    char pad44[0xC];
    Vec v50;             /* 0x50 */
    Vec v60;             /* 0x60 */
    f32 f70;             /* 0x70 */
    f32 f74;             /* 0x74 */
    f32 f78;             /* 0x78 */
} Obj;

extern "C" {
extern Unk08A631A0 *D_08A631A0;
extern u16 func_088900C4(Unk08A631A0 *, s32);

static inline void vec_copy(Vec *src, Vec *dst) {
    asm {
        lv.q C000, 0(src)
        sv.q C000, 0(dst)
    }
}

static inline void vec_add(Vec *b, Vec *a, Vec *dst) {
    asm {
        lv.q C000, 0(a)
        lv.q C010, 0(b)
        vadd.t C000, C000, C010
        sv.q C000, 0(dst)
    }
}

void func_09CCBCC8_game_sub(Obj *o) {
    PMF pm;
    Vec t __attribute__((aligned(16)));
    if (o->unk28 & 4) {
        t.x = (f32)((u16)func_088900C4(D_08A631A0, 1) % (s32)o->f70) - 0.5f * o->f70;
        t.y = (f32)((u16)func_088900C4(D_08A631A0, 1) % (s32)o->f74) - 0.5f * o->f74;
        t.z = (f32)((u16)func_088900C4(D_08A631A0, 1) % (s32)o->f78) - 0.5f * o->f78;
        vec_add(&t, &o->v60, &o->v50);
    } else {
        vec_copy(&o->v60, &o->v50);
    }
    o->b34 = 0;
    o->h3A = 0;
    o->h3C = (((u16)func_088900C4(D_08A631A0, 1) & 3) + 5) * 60;
    o->b35 = (u16)func_088900C4(D_08A631A0, 1) & 1;
    o->b36 = (u16)func_088900C4(D_08A631A0, 1) & 1;
    o->f40 = 1.0f;
    pm = &Unk089BE1D0::vfunc_18;
    if (pm) {
        o->unk1C = pm;
    }
}
}
