/* unit_09C59258: overlay game_sub.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09C59258_game_sub.
 */
#include "unk_nodes.h"
#pragma exceptions off

/* func_09C59258_game_sub: allocates an object with func_09C2D7B0_game_sub;
 * when it succeeds, initialises it (func_09C56ED8_game_sub), stores the
 * kind byte, a null owner, scale 1.0f, a vector copied from vec (VFPU) and
 * the halfword val, and pushes it at the head of the list at
 * D_09D19760_game_sub + 0x19030 (count at +0x19034). Same object layout as
 * func_09C58B48_game_sub. */

typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;
typedef short s16;
typedef float f32;

extern "C" {

extern Unk09D19760 *D_09D19760_game_sub;
extern Unk09D19760_19030_0 *func_09C2D7B0_game_sub(Unk09D19760 *);

static inline void vec_copy(Vec *dst, Vec *src) {
    asm {
        lv.q C000, 0(src)
        sv.q C000, 0(dst)
    }
}

void func_09C59258_game_sub(Vec *vec, u8 kind, s32 val) {
    Unk09D19760_19030_0 *o;
    Unk09D19760 *w;

    o = func_09C2D7B0_game_sub(D_09D19760_game_sub);
    if (o != 0) {
        ((Unk09D19760_19030_0 *)o)->func_09C56ED8_game_sub();
        o->unk24 = kind;
        o->unkC = 0;
        o->unk3C = 1.0f;
        vec_copy(&o->unk10, vec);
        o->unk3A = val;
        w = D_09D19760_game_sub;
        o->unk8 = 0;
        o->unk4 = 0;
        if (w->unk19030.unk0 != 0) {
            o->unk4 = (Unk09D19760_19030_0 *)w->unk19030.unk0;
            w->unk19030.unk0->unk8 = (Unk09D19760_19030_0 *)o;
        }
        w->unk19030.unk0 = (Unk09D19760_19030_0 *)o;
        w->unk19030.unk4++;
    }
}

}
