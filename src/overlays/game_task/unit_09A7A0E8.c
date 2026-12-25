/* unit_09A7A0E8: 0x09A7A0E8-0x09A7A228, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09A7A0E8_game_task.
 */
#include "unk_quest.h"
#include "unk_objects.h"
#pragma optimize_for_size off

typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef short s16;
typedef int s32;

extern Unk08A62C7C *D_08A62C7C;

extern void func_09A75930_game_task(Unk09A652A0 *, s32, s32, s32);
extern void func_09A703A8_game_task(char *);
extern void func_09C60CA0(char *, s32, s32, s32, s32, float);
extern void func_09A77750_game_task(Unk09A652A0 *, u8);

void func_09A7A0E8_game_task(Unk09A652A0 *p) {
    switch (p->unk120C) {
    case 0:
        func_09A75930_game_task((Unk09A652A0 *)(char *)p, 0x45D, 2, 0);
        p->unk120C = 1;
        p->unk15FC = 0;
        break;
    case 1:
        if ((s32)((p->unk80.unk10[0].unk2C & 1) != 0) != 0) {
            break;
        }
        if (++p->unk15FC >= 2) {
            func_09A75930_game_task((Unk09A652A0 *)(char *)p, 0x45E, 2, 0);
            (D_08A62C7C->unk67E)++;
            p->unk120C = 2;
            func_09A703A8_game_task((char *)p);
            func_09C60CA0((char *)p, 0, 1, 10, 0, 4.0f);
            func_09A703A8_game_task(((char *)p->unk1214));
            func_09C60CA0(((char *)p->unk1214), 0, 1, 10, 0, 4.0f);
        } else {
            func_09A75930_game_task((Unk09A652A0 *)(char *)p, 0x45D, 0, 0x2C);
        }
        break;
    case 2:
    default:
        if ((s32)((p->unk80.unk10[0].unk2C & 1) != 0) == 0) {
            func_09A77750_game_task((Unk09A652A0 *)(char *)p, 0x11);
        }
        break;
    }
}
