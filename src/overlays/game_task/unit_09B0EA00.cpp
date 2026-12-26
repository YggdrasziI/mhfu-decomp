/* unit_09B0EA00: 0x09B0EA00-0x09B0EA80, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B0EA00_game_task.
 */
#include "unk_objects.h"

typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;

extern "C" {
extern void func_09AC5228_game_task(UnkObj_A *, s32, s32, s32);
void func_09B0EA00_game_task(Unk09AC46B0 *obj);
}

void func_09B0EA00_game_task(Unk09AC46B0 *obj) {
    switch (obj->unk1D5) {
    case 0:
        obj->unk1D5 += 1;
        if (obj->unk324[0] != 0x3E9) {
            func_09AC5228_game_task(obj, 1, 0, 0);
        }
        obj->unk414 = 200;
        break;
    case 1:
        obj->unk414 -= 1;
        if (obj->unk414 < 0) {
            obj->unk4B5 = 1;
        }
        break;
    }
}
