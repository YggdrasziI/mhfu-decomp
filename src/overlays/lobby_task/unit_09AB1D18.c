/* unit_09AB1D18: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AB1D18_lobby_task.
 */
#include "unk_objects.h"

typedef unsigned char u8;
typedef int s32;

extern void func_088D5C74(UnkObj_A *, s32, s32, s32);

/* Starts the animation 0x649 once. */
void func_09AB1D18_lobby_task(UnkObj_A *o) {
    if (o->unk1D5 == 0) {
        func_088D5C74(o, 0x649, 0, 0);
        o->unk1D5 += 1;
    }
}
