/* unit_09A79FC0: 0x09A79FC0-0x09A7A0E8, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09A79FC0_game_task.
 */
#include "unk_quest.h"
#include "unk_ui.h"
#include "unk_objects.h"
#include "unk_nodes.h"

extern "C" {

typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef short s16;
typedef int s32;

extern Unk09C18FD0 *D_09C18FD0_game_task;
extern Unk08A62C7C *D_08A62C7C;
extern Unk089CBBEC *D_089CBBEC;

extern u8 func_08864408(float, UnkObj_A_80 *, s32);
extern void func_09A75930_game_task(Unk089BB330 *p, s32 a, s32 b, s32 c);
extern void func_09A77750_game_task(Unk089BB330 *p, u8 a);
extern void func_09B668B8_game_task(Unk09C18FD0 *, Unk09A652A0 *, char *, s32, u16);

void func_09A79FC0_game_task(Unk089BB330 *p) {
    s16 *q;

    switch (p->unk120C) {
    case 0:
        func_09A75930_game_task((Unk089BB330 *)(char *)p, 0x455, 4, 0);
        p->unk120C = 1;
        break;
    case 1:
        if (func_08864408(294.0f, &p->unk80, 0)) {
            func_09B668B8_game_task(D_09C18FD0_game_task, p, (char *)&p->unk200, 4, p->unk29A);
            (D_08A62C7C->unk67D)++;
            q = &D_089CBBEC->unk56C[1];
            if (*q < 0) {
                *q = 0;
            }
            p->unk120C = 2;
        }
        break;
    case 2:
        if ((s32)((p->unk80.unk10[0].unk2C & 1) != 0) == 0) {
            func_09A75930_game_task((Unk089BB330 *)(char *)p, 0x3E9, 8, 0);
            p->unk120C = 3;
        }
        break;
    case 3:
    default:
        if ((s32)((p->unk80.unk10[0].unk2C & 1) != 0) == 0) {
            func_09A77750_game_task((Unk089BB330 *)(char *)p, 0x11);
        }
        break;
    }
}

}
