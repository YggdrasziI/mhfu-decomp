/* unit_09B58988: 0x09B58988-0x09B589F8, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B58988_game_task.
 */
#include "unk_objects.h"

/* func_09B58988_game_task (game_task.ovl, ULES01213) */
typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;

extern "C" void func_09AC5228_game_task(UnkObj_A *, s32, s32, s32);
extern "C" void func_09B585A0_game_task(Unk09AC46B0 *);

extern "C" void func_09B58988_game_task(Unk09AC46B0 *o) {
    u8 s = o->unk1D5;

    switch (s) {
    case 0:
        o->unk1D5 = s + 1;
        o->unk280 = 2;
        func_09AC5228_game_task((UnkObj_A *)o, 3, 0, 0);
        break;
    case 1:
        if ((bool)(o->unk80.unk10[0].unk2C & 1) == 0) {
            func_09B585A0_game_task((Unk09AC46B0 *)(UnkObj_A *)o);
        }
        break;
    }
}
