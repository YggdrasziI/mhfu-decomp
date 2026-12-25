/* unit_09B34B90: 0x09B34B90-0x09B34C08, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B34B90_game_task.
 */
#include "unk_objects.h"

/* func_09B34B90_game_task (game_task.ovl, ULES01213): two-step state
 * machine on the byte at 0x1D5.
 */
#pragma exceptions off
typedef int s32;
typedef unsigned short u16;
typedef unsigned char u8;

extern "C" void func_09AC5228_game_task(UnkObj_A *o, s32 idx, s32 a2, s32 a3);
extern "C" void func_09B31A10_game_task(Unk09AC46B0 *o, s32 a1, s32 a2);

extern "C" void func_09B34B90_game_task(Unk09AC46B0 *o) {
    switch (o->unk1D5) {
    case 0:
        o->unk1D5 += 1;
        o->unk280 = 0;
        func_09AC5228_game_task((UnkObj_A *)o, 0x55, 0, 0);
        break;
    case 1:
        if (!((bool)(o->unk80.unk10[0].unk2C & 1) != 0)) {
            o->unk1D5 += 1;
            func_09B31A10_game_task((Unk09AC46B0 *)(UnkObj_A *)o, 0, 0);
        }
        break;
    }
}
