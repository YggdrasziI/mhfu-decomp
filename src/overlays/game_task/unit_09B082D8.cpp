/* unit_09B082D8: 0x09B082D8-0x09B08340, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B082D8_game_task.
 */
#include "unk_objects.h"
#include "unk_kinds.h"

typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;

extern "C" {
extern void func_09AC5228_game_task(UnkObj_A *, s32, s32, s32);
extern void func_09B0DDC8_game_task(Unk09AC46B0 *);
void func_09B082D8_game_task(Unk089BC65C *obj, Unk089BC65C_790 *arg1);
}

void func_09B082D8_game_task(Unk089BC65C *obj, Unk089BC65C_790 *arg1) {
    switch (obj->unk1D5) {
    case 0:
        obj->unk1D5 += 1;
        func_09AC5228_game_task((UnkObj_A *)obj, 0x27, 0, 0);
        break;
    case 1:
        if ((s32)((obj->unk80.unk10[0].unk2C & 1) != 0) == 0) {
            func_09B0DDC8_game_task((Unk09AC46B0 *)(UnkObj_A *)obj);
        }
        break;
    }
}
