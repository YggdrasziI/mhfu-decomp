/* unit_09C58B48: overlay game_sub.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09C58B48_game_sub.
 */
#include "unk_nodes.h"
#include "unk_objects.h"
#pragma exceptions off

/* func_09C58B48_game_sub: when owner is set and func_08865BAC(owner) is
 * true, allocates an object with func_09C2D7B0_game_sub, initialises it
 * (func_09C56ED8_game_sub), stores the kind byte, owner, scale 1.0f, a
 * vector copied from vec (VFPU), a halfword from the owner, and pushes it
 * at the head of the list at D_09D19760_game_sub + 0x19030 (count at
 * +0x19034). */

typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;
typedef short s16;
typedef float f32;

extern "C" {

extern Unk09D19760 *D_09D19760_game_sub;
extern u8 func_08865BAC(UnkObj_A *);
extern Unk09D19760_19030_0 *func_09C2D7B0_game_sub(Unk09D19760 *);

static inline void vec_copy(Vec *dst, Vec *src) {
    asm {
        lv.q C000, 0(src)
        sv.q C000, 0(dst)
    }
}

void func_09C58B48_game_sub(UnkObj_A *owner, u8 kind, Vec *vec) {
    Unk09D19760_19030_0 *o;
    Unk09D19760 *w;

    if (owner != 0 && (func_08865BAC(owner) & 0xFF)) {
        o = func_09C2D7B0_game_sub(D_09D19760_game_sub);
        if (o != 0) {
            o->func_09C56ED8_game_sub();
            o->unk24 = kind;
            o->unkC = owner;
            o->unk3C = 1.0f;
            vec_copy(&o->unk10, vec);
            o->unk3A = owner->unk360 + 0x8000;
            w = D_09D19760_game_sub;
            o->unk8 = 0;
            o->unk4 = 0;
            if (w->unk19030.unk0 != 0) {
                o->unk4 = w->unk19030.unk0;
                w->unk19030.unk0->unk8 = o;
            }
            w->unk19030.unk0 = o;
            w->unk19030.unk4++;
        }
    }
}

}
