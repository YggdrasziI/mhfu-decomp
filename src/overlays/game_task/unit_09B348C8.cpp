/* unit_09B348C8: 0x09B348C8-0x09B34940, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B348C8_game_task.
 */
#include "unk_objects.h"

typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;

extern "C" {
void func_09AC5228_game_task(UnkObj_A *o, s32 idx, s32 a2, s32 a3);
void func_09B31A10_game_task(Unk09AC46B0 *o, s32 a1, s32 a2);
void func_09B348C8_game_task(Unk09AC46B0 *obj);
}

void func_09B348C8_game_task(Unk09AC46B0 *obj) {
    switch (obj->unk1D5) {
    case 0:
        obj->unk1D5 += 1;
        obj->unk280 = 0;
        func_09AC5228_game_task(obj, 0x57, 0, 0);
        break;
    case 1:
        if ((u8) ((obj->unk80.unk10[0].unk2C & 1) != 0) == 0) {
            obj->unk3D0 = 0;
            obj->unk3D2 = 0;
            func_09B31A10_game_task(obj, 0, 0);
        }
        break;
    }
}
