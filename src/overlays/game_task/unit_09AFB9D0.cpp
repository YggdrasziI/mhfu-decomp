/* unit_09AFB9D0: 0x09AFB9D0-0x09AFBB80, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AFB9D0_game_task.
 */
#include "unk_player.h"
#include "unk_main.h"
#include "unk_objects.h"
#include "unk_game.h"

typedef int s32;
typedef unsigned short u16;
typedef unsigned char u8;
typedef float f32;
typedef short s16;

typedef struct Vec {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

extern "C" {
extern Unk089CC438 *D_089CC438;
extern Unk09A4F0C4 *D_09A4F0C4;
extern Unk08A631A0 *D_08A631A0;
extern Unk088CE05C *func_088DCEBC(Unk09A4F0C4 *, s32);
extern u16 func_088900C4(Unk08A631A0 *, s32);
extern void func_09AC5228_game_task(UnkObj_A *, s32, s32, s32);
extern void func_09AC8630_game_task(UnkObj_A *, s32, s32);
extern u16 func_09AC8AF0_game_task(UnkObj_A *, Vec *, Vec *);
extern u8 func_09AF9DB0_game_task(Unk09AC46B0 *);
void func_09AFB9D0_game_task(Unk09AC46B0 *p);
}

void func_09AFB9D0_game_task(Unk09AC46B0 *p) {
    char *t;
    Unk09A652A0 *g;
    s32 diff;
    s32 abs;
    s32 step;

    t = (char *)p + 0x7A0;
    g = (Unk09A652A0 *)func_088DCEBC(D_09A4F0C4, D_089CC438->unk28);
    switch (p->unk1D5) {
    case 0:
        p->unk1D5 += 1;
        p->unk414 = (func_088900C4(D_08A631A0, 1) & 0x7F) + 0x78;
        if (p->unk324 != 0x3F5) {
            func_09AC5228_game_task(p, 0xD, 6, 0);
        }
        break;
    case 1:
        if (p->unk414 > 0) {
            p->unk414 -= 1;
        }
        if (p->unk414 <= 0) {
            func_09AC8630_game_task(p, 0, 0xB);
        } else {
            p->unk464 = func_09AC8AF0_game_task(p, (Vec *)&p->unk200, (Vec *)(t + 0x10));
            p->unk464 = *(u16 *)&p->unk464;
            diff = (u16)(p->unk464 - p->unk1F4);
            step = 0x80;
            if (diff >= 0x8000) {
                abs = (u16)-diff;
            } else {
                abs = diff;
            }
            if (abs < 0x80) {
                step = abs;
            }
            if (diff >= 0x8000) {
                p->unk1F4 -= step;
            } else {
                p->unk1F4 += step;
            }
            p->unk320 = p->unk1F4;
        }
        if ((u8)func_09AF9DB0_game_task(p) == 1 && g->unk552 != 0) {
            func_09AC8630_game_task(p, 0, 3);
        }
        break;
    }
}
