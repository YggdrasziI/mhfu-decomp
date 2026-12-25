/* unit_09A9D330: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A9D330_lobby_task.
 */
#include "unk_objects.h"

typedef unsigned short u16;
typedef int s32;

extern void func_09A95EE8_lobby_task(s32 *, UnkObj_A *);

void func_09A9D330_lobby_task(s32 *a0, UnkObj_A *a1) {
    if (a0[0] == 0x24) {
        switch (a0[1]) {
        case 0x1A:
            *(u16 *)((char *)a0 + 0x3C) = 0xD;
            break;
        default:
            *(u16 *)((char *)a0 + 0x3C) = 0;
            break;
        }
    } else {
        func_09A95EE8_lobby_task(a0, a1);
    }
}
