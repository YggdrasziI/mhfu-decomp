/* unit_09C58D68: overlay game_sub.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09C58D68_game_sub.
 */
#include "unk_nodes.h"
#include "unk_objects.h"
#pragma exceptions off

/* func_09C58D68_game_sub: when owner is set and func_08865BAC(owner) is
 * true, allocates an object with func_09C2D7B0_game_sub, initialises it
 * (func_09C56ED8_game_sub), stores two bytes, the owner, a float, a
 * vector copied from vec (VFPU), a halfword, a byte taken from the owner
 * when its flag at +0x1E9 is 1, and pushes it at the head of the list at
 * D_09D19760_game_sub + 0x19030 (count at +0x19034). */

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

void func_09C58D68_game_sub(UnkObj_A *owner, s32 a1, u8 kind, u8 b, Vec *vec, f32 scale) {
    Unk09D19760_19030_0 *o;
    Unk09D19760 *w;

    if (owner != 0 && (func_08865BAC(owner) & 0xFF)) {
        o = func_09C2D7B0_game_sub(D_09D19760_game_sub);
        if (o != 0) {
            o->func_09C56ED8_game_sub();
            o->unk24 = kind;
            o->unkC = owner;
            o->unk3C = scale;
            vec_copy(&o->unk10, vec);
            o->unk29 = b;
            o->unk2B = 0;
            o->unk3A = a1;
            if (owner->unk1E9 == 1) {
                o->unk40 = owner->unk1E8;
            } else {
                o->unk40 = 0;
            }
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
