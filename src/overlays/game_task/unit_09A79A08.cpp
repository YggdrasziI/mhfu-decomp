/* unit_09A79A08: 0x09A79A08-0x09A79B00, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09A79A08_game_task.
 */
#include "unk_quest.h"
#include "unk_objects.h"

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

extern "C" {
extern Unk08A62C7C *D_08A62C7C;
extern void func_08865A64(UnkObj_A *, s32);
extern void func_09A75930_game_task(Unk09A652A0 *, s32, s32, s32);
extern void func_09A77750_game_task(Unk09A652A0 *, u8);
void func_09A79A08_game_task(Unk09A652A0 *arg0);
}

void func_09A79A08_game_task(Unk09A652A0 *arg0)
{
    switch (arg0->unk120C) {
    case 0:
        func_09A75930_game_task((Unk09A652A0 *)arg0, 0x45D, 2, 0);
        func_08865A64(arg0, 0x10000);
        D_08A62C7C->unk67E += 1;
        arg0->unk120C = 1;
        arg0->unk15FC = 0;
        break;
    case 1:
        if ((s32)((arg0->unk80.unk10[0].unk2C & 1) != 0) != 0) {
            break;
        }
        if (++arg0->unk15FC >= 3) {
            func_09A75930_game_task((Unk09A652A0 *)arg0, 0x45E, 2, 0);
            arg0->unk120C = 2;
        } else {
            func_09A75930_game_task((Unk09A652A0 *)arg0, 0x45D, 0, 0x2C);
        }
        break;
    case 2:
    default:
        if ((s32)((arg0->unk80.unk10[0].unk2C & 1) != 0) == 0) {
            func_09A77750_game_task((Unk09A652A0 *)arg0, 0x11);
        }
        break;
    }
}
