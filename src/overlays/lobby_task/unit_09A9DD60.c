/* unit_09A9DD60: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A9DD60_lobby_task.
 */
#include "unk_lobby.h"
#include "unk_main.h"

typedef unsigned short u16;
typedef int s32;

extern Unk08A631A0 *D_08A631A0;
extern u16 func_088900C4(Unk08A631A0 *, s32);

void func_09A9DD60_lobby_task(Unk09B22D70 *a0) {
    if (a0->unk0 == 0x24) {
        switch (a0->unk4) {
        case 0x19:
            a0->unk2C.unk10 = 0;
            break;
        default:
            a0->unk2C.unk10 = 0;
            break;
        }
    } else {
        switch (func_088900C4(D_08A631A0, 1) & 3) {
        case 0:
            a0->unk2C.unk10 = 6;
            break;
        case 1:
            a0->unk2C.unk10 = 9;
            break;
        case 2:
            a0->unk2C.unk10 = 12;
            break;
        case 3:
            a0->unk2C.unk10 = 15;
            break;
        default:
            a0->unk2C.unk10 = 0xF;
            break;
        }
    }
}
