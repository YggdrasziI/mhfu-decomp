/* unit_09C58C50: func_09C58C50_game_sub, overlay game_sub.ovl (ULES01213)
 * Bounds (hypothesis): one function.
 */
#include "unk_main.h"
#include "unk_nodes.h"
#pragma exceptions off

/* func_09C58C50_game_sub: allocates an object (func_09C2D7B0_game_sub),
 * initialises it, copies a vector into it and links it at the head of the
 * list at D_09D19760_game_sub + 0x19030 (count at + 0x19034). */

typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;
typedef float f32;

extern "C" {

extern Unk09D19760 *D_09D19760_game_sub;
extern Unk08A631A0 *D_08A631A0;
extern Unk09D19760_19030_0 *func_09C2D7B0_game_sub(Unk09D19760 *arg0);
extern u16 func_088900C4(Unk08A631A0 *, s32);

static inline void vec_copy(Vec *dst, Vec *src) {
    asm {
        lv.q C000, 0(src)
        sv.q C000, 0(dst)
    }
}

void func_09C58C50_game_sub(s32 a, s32 b, u8 c, Vec *v, f32 f)
{
    Unk09D19760_19030_0 *o;
    Unk09D19760 *s;

    o = func_09C2D7B0_game_sub(D_09D19760_game_sub);
    if (o != 0) {
        (o)->func_09C56ED8_game_sub();
        o->unk24 = c;
        o->unk3C = f;
        vec_copy(&o->unk10, v);
        o->unk2A = (u16)a >> 8;
        o->unk2B = (u16)b >> 8;
        *(u16 *)&o->unk3A = func_088900C4(D_08A631A0, 1);
        s = D_09D19760_game_sub;
        o->unk8 = 0;
        o->unk4 = 0;
        if (s->unk19030.unk0 != 0) {
            o->unk4 = s->unk19030.unk0;
            s->unk19030.unk0->unk8 = o;
        }
        s->unk19030.unk0 = o;
        s->unk19030.unk4++;
    }
}

}
