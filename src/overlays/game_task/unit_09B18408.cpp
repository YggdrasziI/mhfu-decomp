/* unit_09B18408: 0x09B18408-0x09B18548, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B18408_game_task.
 */
#include "unk_nodes.h"
#include "unk_objects.h"

/* func_09B18408_game_task (game_task.ovl, ULES01213) */
typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;

extern "C" {
extern Unk09C18FD0 *D_09C18FD0_game_task;
extern u8 func_08864348(float, UnkObj_A_80 *, s32);
extern void func_09AC5228_game_task(UnkObj_A *, s32, s32, s32);
extern void func_09B16F60_game_task(Unk09AC46B0 *, s32, s32);
extern void func_09B64778_game_task(Unk09C18FD0 *, Unk09AC46B0 *, s32);
void func_09B18408_game_task(Unk09AC46B0 *o);
}

void func_09B18408_game_task(Unk09AC46B0 *o) {
    switch (o->unk1D5) {
    case 0:
        o->unk1D5 += 1;
        o->unk280 = 0;
        func_09AC5228_game_task(o, 0x19, 0, 0);
        break;
    case 1:
        if (func_08864348(12.0f, &o->unk80, 0)) {
            switch (o->unk1E8) {
            case 0x1B:
                func_09B64778_game_task(D_09C18FD0_game_task, o, 5);
                break;
            case 0x1C:
                func_09B64778_game_task(D_09C18FD0_game_task, o, 10);
                break;
            case 0x1F:
                func_09B64778_game_task(D_09C18FD0_game_task, o, 11);
                break;
            case 0x4D:
                func_09B64778_game_task(D_09C18FD0_game_task, o, 5);
                break;
            }
        }
        if ((s32)((o->unk80.unk10[0].unk2C & 1) != 0) == 0) {
            o->unk1D5 += 1;
            func_09B16F60_game_task(o, 0, 0);
        }
        break;
    }
}
