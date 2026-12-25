/* unit_09B19740: 0x09B19740-0x09B19848, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B19740_game_task.
 */
#include "unk_nodes.h"
#include "unk_objects.h"

/* func_09B19740_game_task (game_task.ovl, ULES01213) */
typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;

extern "C" {
extern Unk09C18FD0 *D_09C18FD0_game_task;

extern void func_09AC5228_game_task(UnkObj_A *, s32, s32, s32);
extern u8 func_08864348(UnkObj_A_80 *, s32, float);
extern void func_09B63D30_game_task(Unk09C18FD0 *, Unk09AC46B0 *, s32, s32, s32, u16, u16);
extern void func_09B16F60_game_task(Unk09AC46B0 *, s32, s32);
void func_09B19740_game_task(Unk09AC46B0 *o, s32 arg1);
}

void func_09B19740_game_task(Unk09AC46B0 *o, s32 arg1) {
    switch (o->unk1D5) {
    case 0:
        o->unk1D5 += 1;
        func_09AC5228_game_task(o, 0x1A, 0, 0);
        break;
    case 1:
        if (arg1 != 1) {
            if (func_08864348(&o->unk80, 0, 80.0f)) {
                func_09B63D30_game_task(D_09C18FD0_game_task, o, 0xF, 0x17, 2, 0xF8E5, 0);
            }
        } else {
            if (func_08864348(&o->unk80, 0, 80.0f)) {
                func_09B63D30_game_task(D_09C18FD0_game_task, o, 0xF, 0x17, 3, 0xF8E5, 0);
            }
        }
        if ((s32)((o->unk80.unk10[0].unk2C & 1) != 0) == 0) {
            func_09B16F60_game_task(o, 0, 0);
        }
        break;
    }
}
