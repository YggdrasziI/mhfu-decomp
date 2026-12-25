/* unit_09ABF9E0: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09ABF9E0_lobby_task.
 */
#include "unk_objects.h"

typedef int s32;
typedef unsigned short u16;
typedef unsigned char u8;

extern "C" {
extern void func_09ABD0A0_lobby_task(UnkObj_A *, s32, s32, s32);
extern void func_09ABD3B8_lobby_task(UnkObj_A *, s32, u16);
void func_09ABF9E0_lobby_task(UnkObj_A *o);
}

void func_09ABF9E0_lobby_task(UnkObj_A *o) {
    switch (o->unk1D5) {
    case 0:
        ++o->unk1D5;
        func_09ABD0A0_lobby_task(o, 0x28E, 10, 0);
        break;
    case 1:
        if ((o->unk80.unk10[0].unk2C & 1) == 0) {
            func_09ABD3B8_lobby_task(o, 0, 0x69);
        }
        break;
    }
}
