/* unit_09B08518: 0x09B08518-0x09B085A8, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B08518_game_task.
 */
#include "unk_objects.h"
#include "unk_kinds.h"

/* func_09B08518_game_task (game_task.ovl, ULES01213) */
typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;
typedef short s16;
typedef float f32;

extern "C" {
extern void func_09AC5228_game_task(UnkObj_A *, s32, s32, s32);
void func_09B08518_game_task(Unk089BC65C *o, Unk089BC65C_790 *arg1);
}

void func_09B08518_game_task(Unk089BC65C *o, Unk089BC65C_790 *arg1) {
    *(s32 *)&o->unk4B0 = 0x3F99999A;
    o->unk4B4 = 5;
    o->unk2BA = 5;
    switch (o->unk1D5) {
    case 0:
        o->unk1D5 += 1;
        if (o->unk324 != 0x3F4) {
            func_09AC5228_game_task((UnkObj_A *)o, 0xC, 0, 0);
        }
        break;
    case 1:
        if ((s32)((o->unk80.unk10[0].unk2C & 1) != 0) == 0) {
            o->unk4B5 = 1;
        }
        break;
    }
}
