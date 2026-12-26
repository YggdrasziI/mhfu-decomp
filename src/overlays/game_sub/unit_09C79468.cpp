/* unit_09C79468: overlay game_sub.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09C79468_game_sub.
 */
#include "unk_nodes.h"
#include "unk_lists.h"
#pragma exceptions off

/* func_09C79468_game_sub: allocates an object with func_09C2E820_game_sub,
 * initialises it (func_09C56ED8_game_sub), stores two bytes, a vector
 * copied from vec (VFPU), a halfword, an owner pointer and a float, and
 * pushes it at the head of the list at D_09D19760_game_sub + 0x19030
 * (count at +0x19034). */

typedef int s32;
typedef unsigned char u8;
typedef short s16;
typedef float f32;

extern "C" {

extern Unk09D19760 *D_09D19760_game_sub;
extern Unk089BDDC8 *func_09C2E820_game_sub(Unk09D19760 *);

static inline void vec_copy(Vec *dst, Vec *src) {
    asm {
        lv.q C000, 0(src)
        sv.q C000, 0(dst)
    }
}

void func_09C79468_game_sub(Vec *vec, u8 kind, u8 b, s16 h, f32 scale, UnkObj_A *owner) {
    Unk089BDDC8 *o;
    Unk09D19760 *w;

    o = func_09C2E820_game_sub(D_09D19760_game_sub);
    if (o != 0) {
        (o)->func_09C56ED8_game_sub();
        o->unk24 = kind;
        vec_copy(&o->unk10, vec);
        o->unk3A = h;
        o->unk2B = b;
        o->unkC = owner;
        o->unk3C = scale;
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
