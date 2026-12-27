/* unit_09A9D330: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A9D330_lobby_task.
 */
#include "unk_lobby.h"
#include "unk_objects.h"

typedef unsigned short u16;
typedef int s32;

extern void func_09A95EE8_lobby_task(Unk09B22D70 *, UnkObj_A *);

void func_09A9D330_lobby_task(Unk09B22D70 *a0, UnkObj_A *a1) {
    if (a0->unk0 == 0x24) {
        switch (a0->unk4) {
        case 0x1A:
            a0->unk2C.unk10 = 0xD;
            break;
        default:
            a0->unk2C.unk10 = 0;
            break;
        }
    } else {
        func_09A95EE8_lobby_task(a0, a1);
    }
}
