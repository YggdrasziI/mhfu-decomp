/* unit_09B013E0: 0x09B013E0-0x09B014A8, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B013E0_game_task.
 */
#include "unk_objects.h"

/* func_09B013E0_game_task (game_task.ovl, ULES01213) */
typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;

extern "C" {
extern u8 func_08864348(UnkObj_A_80 *, s32, float);
extern void func_09AC5228_game_task(UnkObj_A *, s32, s32, s32);
extern void func_09B049F0_game_task(Unk09AC46B0 *);
void func_09B013E0_game_task(Unk09AC46B0 *o);
}

void func_09B013E0_game_task(Unk09AC46B0 *o) {
    switch (o->unk1D5) {
    case 0:
        o->unk1D5 = o->unk1D5 + 1;
        func_09AC5228_game_task(o, 6, 0, 0);
        break;
    case 1:
        if (func_08864348(&o->unk80, 0, 102.0f)) {
            o->unk1D5 = o->unk1D5 + 1;
            func_09AC5228_game_task(o, 0x24, 0, 0);
        }
        break;
    case 2:
        if ((s32)((o->unk80.unk10[0].unk2C & 1) != 0) == 0) {
            o->unk1D5 = o->unk1D5 + 1;
            func_09B049F0_game_task(o);
        }
        break;
    }
}
