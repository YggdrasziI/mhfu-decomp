/* unit_09CAE000: 0x09CAE000-0x09CAE1EC, overlay game_sub.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09CAE000_game_sub, and the
 * pointer-to-virtual-member constant D_09CF68E8_game_sub {0, 0x24, 0}.
 */
#include "unk_nodes.h"
#include "unk_lists.h"

/* func_09CAE000_game_sub: allocates a 0x110-byte object (func_09C2FE20),
 * calls its virtual at +0x18, initialises it (func_09CAFDD8), copies four
 * vectors and four words into it, zeroes the vector at +0x70, pushes it at
 * the head of the list at D_09D19760_game_sub + 0x19030 (count at +0x19034),
 * then, unless func_09CAFDF0 accepts it (returns its word at +0x20), stores
 * a pointer to the eighth virtual member at +0x4C. C, v0..v7 and the field
 * names are placeholders.
 */

typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;
typedef float f32;

typedef void (Unk09D19760_19030_0::*PMF)();

static inline void vec_copy(Vec *dst, Vec *src) {
    asm {
        lv.q C000, 0(src)
        sv.q C000, 0(dst)
    }
}

static inline void vec_copy2(Vec *src, Vec *dst) {
    asm {
        lv.q C000, 0(src)
        sv.q C000, 0(dst)
    }
}

static inline void vec_zero(Vec *dst) {
    asm {
        vzero.q C000
        sv.q C000, 0(dst)
    }
}

extern "C" {
extern Unk09D19760 *D_09D19760_game_sub;
Unk089BE070 *func_09C2FE20_game_sub(Unk09D19760 *p);

s32 func_09CAE000_game_sub(s32 a0, UnkObj_A_50 *a1, UnkObj_A_70 *a2, s32 a3, Vec *p4, Vec *p5, Vec *p6, char *w7, Vec *p8, char *w9, char *w10, Unk089BE070_10C *w11) {
    Unk089BE070 *o;
    Unk09D19760 *g;

    o = func_09C2FE20_game_sub(D_09D19760_game_sub);
    if (o == 0) {
        return -1;
    }
    o->vfunc_18();
    o->func_09CAFDD8_game_sub(a0, a1, a2, 0, a3);
    o->unk60 = 0x28F;
    vec_copy(&o->unkA0, p4);
    vec_copy(&o->unkB0, p5);
    vec_copy(&o->unkC0, p6);
    o->unkF0 = w7;
    vec_copy2(p8, &o->unkE0);
    o->unkF8 = w9;
    o->unkFC = w10;
    o->unk10C = w11;
    vec_zero(&o->unk70);
    g = D_09D19760_game_sub;
    o->unk8 = 0;
    o->unk4 = 0;
    if (g->unk19030.unk0 != 0) {
        o->unk4 = g->unk19030.unk0;
        g->unk19030.unk0->unk8 = o;
    }
    g->unk19030.unk0 = o;
    g->unk19030.unk4++;
    if (o->func_09CAFDF0_game_sub() == 0) {
        PMF pm = &Unk09D19760_19030_0::vfunc_24;
        if (pm) {
            o->unk4C = pm;
        }
        return -1;
    }
    return o->unk20;
}
}
