/* unit_09B096D8: 0x09B096D8-0x09B09780, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B096D8_game_task.
 */
#include "unk_objects.h"
#include "unk_kinds.h"
#include "unk_nodes.h"

/* func_09B096D8_game_task (game_task.ovl, ULES01213) */
typedef signed int s32;
typedef unsigned char u8;
typedef unsigned short u16;

extern "C" {
extern Unk09C18FD0 *D_09C18FD0_game_task;

extern u8 func_08864348(UnkObj_A_80 *, s32, float);
extern void func_09AC5228_game_task(UnkObj_A *, s32, s32, s32);
extern void func_09B645E8_game_task(Unk09C18FD0 *, Unk09AC46B0 *, s32);
extern void func_09B0DDC8_game_task(Unk09AC46B0 *);
void func_09B096D8_game_task(Unk089BC65C *o, Unk089BC65C_790 *arg1);
}

void func_09B096D8_game_task(Unk089BC65C *o, Unk089BC65C_790 *arg1)
{
    switch (o->unk1D5) {
    case 0:
        o->unk1D5 = o->unk1D5 + 1;
        func_09AC5228_game_task((UnkObj_A *)o, 0x19, 0, 0);
        break;
    case 1:
        if (func_08864348(&o->unk80, 0, 16.0f)) {
            func_09B645E8_game_task(D_09C18FD0_game_task, o, 10);
        }
        if ((s32)((o->unk80.unk10[0].unk2C & 1) != 0) == 0) {
            func_09B0DDC8_game_task((Unk09AC46B0 *)(UnkObj_A *)o);
        }
        break;
    }
}
