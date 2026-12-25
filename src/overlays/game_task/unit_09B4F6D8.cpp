/* unit_09B4F6D8: 0x09B4F6D8-0x09B4F918, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B4F6D8_game_task.
 */
#include "unk_objects.h"
#include "unk_kinds.h"
#include "unk_nodes.h"

/* func_09B4F6D8_game_task: state machine on the byte at +0x1D5 (four
 * steps), moving the object with func_09B4E2F0_game_task each frame. Names
 * and structures are hypotheses read from the code.
 *
 * Speed setting (float constants built with lui/ori).
 */
#pragma optimize_for_size off

typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

typedef struct Vec { f32 x, y, z, w; } Vec;

typedef struct {
    f32 a;
    f32 b;
} Pair;

extern "C" {
extern u16 D_09BF54E0_game_task[];
extern Pair D_09BF54E8_game_task[][2];
extern Unk09C18FD0 *D_09C18FD0_game_task;

extern void func_08865E40(UnkObj_A *);
extern void func_09B4E4C8_game_task(Unk09AC46B0 *o, u8 k);
extern void func_09B65D18_game_task(Unk09C18FD0 *, Unk09AC46B0 *, s32);
extern u16 func_09AC8AF0_game_task(UnkObj_A *, Vec *, Vec *);
extern void func_09AD9860_game_task(UnkObj_A *s, f32 a, f32 b, u16 flags);
extern s16 func_09B4E2F0_game_task(Unk09AC46B0 *o);
extern void func_09B4E768_game_task(Unk09AC46B0 *o);
void func_09B4F6D8_game_task(Unk089BCD40 *o, u8 k);
}

void func_09B4F6D8_game_task(Unk089BCD40 *o, u8 k) {
    Unk089BCD40_790 *s = &o->unk790;
    Pair *p;
    s32 m;

    o->unk790.unk3C = 1;
    o->unk790.unk3A = 2;
    switch (o->unk1D5) {
    case 0:
        o->unk280 = 2;
        (o->unk1D5)++;
        func_08865E40((UnkObj_A *)o);
        o->unk414 = 10;
        s->unk14 = 1.0f;
        break;
    case 1:
        func_09B4E4C8_game_task(o, 1);
        if (--o->unk414 <= 0) {
            (o->unk1D5)++;
            s->unk3B = 1;
            m = 0;
            if ((o->unk322 & 0x1F) < D_09BF54E0_game_task[o->unk4AE]) {
                m = 2;
            }
            func_09B65D18_game_task(D_09C18FD0_game_task, o, m);
            o->unk1F4 = func_09AC8AF0_game_task((UnkObj_A *)o, (Vec *)((char *)o + 0x200), (Vec *)((char *)o + 0x5D0));
            *(s32 *)&o->unk254 = 0;
            p = &D_09BF54E8_game_task[o->unk4AE][k];
            func_09AD9860_game_task((UnkObj_A *)o, 500.0f, -400.0f, 0);
            if (o->unk76C > p->a) {
                o->unk76C = p->a;
            }
            o->unk258 = p->b;
            s->unk14 = 0;
            *(s32 *)&o->unk254 = 0;
        }
        break;
    case 2:
        o->unk244 *= 0.6f;
        o->unk76C -= o->unk248;
        if (o->unk76C < 0.0f) {
            s->unk3B = 0;
            s->unk3C = 0;
            o->unk258 = 0.025f * -o->unk248;
            (o->unk1D5)++;
        }
        break;
    case 3:
        s->unk3C = 0;
        if (o->unk248 - o->unk258 <= 0.0f) {
            s->unk14 = 1.0f;
            func_08865E40((UnkObj_A *)o);
            func_09B4E768_game_task((Unk09AC46B0 *)(char *)o);
            return;
        }
        break;
    }
    func_09B4E2F0_game_task(o);
}
