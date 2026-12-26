/* unit_09A78B38: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A78B38_lobby_task.
 */
#include "unk_task.h"
#include "unk_sound.h"
#include "unk_stage.h"
#include "unk_game.h"

#pragma exceptions off

/* Plays the voice list of the current quest, one entry per call (step at +0x24);
 * returns 1 at the end of the list (hypothesis: voice).
 */

#pragma optimize_for_size off

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;

typedef struct Pair {
    u16 a, b;
} Pair;

typedef struct Ent {
    u16 id;
    u8 unk2;
    u16 unk4;
    Pair *list;
} Ent;

extern "C" {

extern Unk08A62D8C *D_08A62D8C;
extern Unk08A62D90 *D_08A62D90;
extern Unk08A62D94 *D_08A62D94;
extern Unk089CC438 *D_089CC438;
extern Unk09A4F060 *D_09A4F060;
extern Pair D_09B03C50_lobby_task[];
extern Pair D_09B03C80_lobby_task[];
extern Pair D_09B03CC8_lobby_task[];
extern Pair D_09B03CF0_lobby_task[];

extern u8 func_08881970(Unk08A62D8C *);
extern u16 func_088C722C(Unk09A4F060 *, s32, u16);
extern void func_08882A74(Unk08A62D8C *, s32, s32);
extern u16 func_08886048(Unk08A62D90 *);
extern s32 func_088812B4(Unk08A62D8C *, s32, s32, s32, s32);
extern void func_088865B0(Unk08A62D94 *, s32);

s32 Unk09A0FDC4::func_09A78B38_lobby_task() {
    Ent tbl[6] = {
        { 0x42, 0, 9, D_09B03C50_lobby_task },
        { 0x8B, 0, 9, D_09B03C50_lobby_task },
        { 0x0D, 2, 12, D_09B03C80_lobby_task },
        { 0x2E, 3, 7, D_09B03CC8_lobby_task },
        { 0x55, 4, 7, D_09B03CF0_lobby_task },
        { 0x11, 3, 8, D_09B03CC8_lobby_task },
    };
    s32 step;
    u16 idx;
    Pair *e;

    if ((u8)func_08881970(D_08A62D8C) == 0) {
        idx = func_088C722C(D_09A4F060, 0, D_089CC438->unk6AF0E);
        e = tbl[idx].list;
        step = this->unk24;
        e += step;
        if (e->a != 0xFFFF) {
            if (step == 0) {
                func_08882A74(D_08A62D8C, tbl[idx].unk2, 1);
            }
            if (e->a == tbl[idx].unk4) {
                func_088812B4(D_08A62D8C, tbl[idx].unk4, func_08886048(D_08A62D90), 0, 0);
            } else {
                func_088812B4(D_08A62D8C, e->a, e->b, 0, 0);
            }
            this->unk24 += 1;
        } else {
            switch (tbl[idx].id) {
            case 0x2E:
                step++;
                break;
            }
            for (; step <= 0x14; step++) {
                func_088865B0(D_08A62D94, step);
            }
            this->unk24 = 0;
            return 1;
        }
    }
    return 0;
}

}
