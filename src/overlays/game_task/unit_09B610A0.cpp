/* unit_09B610A0: func_09B610A0_game_task, overlay game_task.ovl (ULES01213)
 * When func_09B61950_game_task returns 1 and the byte at +0x552 of the
 * func_088DCEBC record is set, clears +0x790, stores func_09B61870_game_task
 * at +0x800 and calls func_09B61A80_game_task and func_09AC8630_game_task.
 * Otherwise steps the state byte at +0x1D5 (random timer at +0x414, random
 * entry of D_09BFB670_game_task passed to func_09AC5228_game_task).
 * Offsets are raw; bounds are a hypothesis.
 */
#include "unk_player.h"
#include "unk_main.h"
#include "unk_game.h"
#include "unk_objects.h"
#include "unk_kinds.h"

typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;

extern "C" {
extern Unk089CC438 *D_089CC438;
extern Unk09A4F0C4 *D_09A4F0C4;
extern Unk08A631A0 *D_08A631A0;
extern s32 D_09BFB670_game_task[];

extern UnkObj_A *func_088DCEBC(Unk09A4F0C4 *, s32);
extern u16 func_088900C4(Unk08A631A0 *, s32);
extern s32 func_09B61950_game_task(Unk09AC46B0 *);
extern u8 func_09B61870_game_task(Unk09AC46B0 *);
extern void func_09B61A80_game_task(Unk09AC46B0 *);
extern void func_09AC8630_game_task(UnkObj_A *, s32, s32);
extern void func_09AC5228_game_task(UnkObj_A *, s32, s32, s32);
void func_09B610A0_game_task(Unk089BD130 *p);
}

#define FLAG(p) ((s32)((*(u16 *)((p) + 0xBC) & 1) != 0))

void func_09B610A0_game_task(Unk089BD130 *p) {
    Unk09A652A0 *r = (Unk09A652A0 *)func_088DCEBC(D_09A4F0C4, D_089CC438->unk28);

    if ((u8)func_09B61950_game_task(p) == 1 && r->unk552 != 0) {
        *(u8 *)&p->unk790 = 0;
        p->unk790.unk70 = (u8)func_09B61870_game_task(p);
        func_09B61A80_game_task(p);
        func_09AC8630_game_task((UnkObj_A *)p, 0, 1);
        return;
    }
    switch (p->unk1D5) {
    case 0:
        p->unk1D5 += 1;
        p->unk414 = (func_088900C4(D_08A631A0, 1) & 0x7F) + 0x3C;
        if (p->unk324 != 0x3E9) {
            func_09AC5228_game_task((UnkObj_A *)p, 1, 2, 0);
        }
        p->unk790.unk66 = 0;
        break;
    case 1:
        if (--p->unk414 > 0) {
            break;
        }
        if ((func_088900C4(D_08A631A0, 1) & 7) == 0) {
            p->unk414 = (func_088900C4(D_08A631A0, 1) & 0x7F) + 0x3C;
        } else {
            func_09AC5228_game_task((UnkObj_A *)p, D_09BFB670_game_task[func_088900C4(D_08A631A0, 1) % 3], 2, 0);
            p->unk1D5 += 1;
        }
        break;
    case 2:
        if (FLAG((char *)p) == 0) {
            p->unk1D5 = 0;
        }
        break;
    }
}
