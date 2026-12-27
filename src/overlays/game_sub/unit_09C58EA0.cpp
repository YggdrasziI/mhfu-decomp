/* unit_09C58EA0: overlay game_sub.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09C58EA0_game_sub.
 */
#include "unk_nodes.h"
#pragma exceptions off

/* func_09C58EA0_game_sub: allocates an object with func_09C2D7B0_game_sub,
 * initialises it (func_09C56ED8_game_sub), stores a kind byte, the high byte
 * of id, a halfword, a scale, a vector copied from vec (VFPU), and pushes it
 * at the head of the list at D_09D19760_game_sub + 0x19030 (count at
 * +0x19034). */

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

void func_09C58EA0_game_sub(u16 id, s16 val, u8 kind, Vec *vec, f32 scale) {
    Unk09D19760_19030_0 *o;
    Unk09D19760 *w;

    o = func_09C2D7B0_game_sub(D_09D19760_game_sub);
    if (o != 0) {
        ((Unk09D19760_19030_0 *)o)->func_09C56ED8_game_sub();
        o->unk24 = kind;
        o->unkC = 0;
        o->unk3C = scale;
        vec_copy(&o->unk10, vec);
        o->unk2B = id >> 8;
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
