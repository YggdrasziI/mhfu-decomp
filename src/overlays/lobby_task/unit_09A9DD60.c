/* unit_09A9DD60: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A9DD60_lobby_task.
 */
#include "unk_main.h"

typedef unsigned short u16;
typedef int s32;

extern Unk08A631A0 *D_08A631A0;
extern u16 func_088900C4(Unk08A631A0 *, s32);

void func_09A9DD60_lobby_task(s32 *a0) {
    if (a0[0] == 0x24) {
        switch (a0[1]) {
        case 0x19:
            *(u16 *)((char *)a0 + 0x3C) = 0;
            break;
        default:
            *(u16 *)((char *)a0 + 0x3C) = 0;
            break;
        }
    } else {
        switch (func_088900C4(D_08A631A0, 1) & 3) {
        case 0:
            *(u16 *)((char *)a0 + 0x3C) = 6;
            break;
        case 1:
            *(u16 *)((char *)a0 + 0x3C) = 9;
            break;
        case 2:
            *(u16 *)((char *)a0 + 0x3C) = 12;
            break;
        case 3:
            *(u16 *)((char *)a0 + 0x3C) = 15;
            break;
        default:
            *(u16 *)((char *)a0 + 0x3C) = 0xF;
            break;
        }
    }
}
