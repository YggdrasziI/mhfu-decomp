/* unit_09B38D20: 0x09B38D20-0x09B38ED0, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B38D20_game_task, and its jump
 * table jtbl_09C0EC88_game_task (0x09C0EC88, 6 words).
 */
#include "unk_nodes.h"
#include "unk_objects.h"

/* func_09B38D20_game_task (game_task.ovl, ULES01213) */
typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;

extern Unk09C18FD0 *D_09C18FD0_game_task;

extern void func_09AC5228_game_task(UnkObj_A *, s32, s32, s32);
extern u8 func_08864348(UnkObj_A_80 *, s32, float);
extern void func_09B63D30_game_task(Unk09C18FD0 *, Unk09AC46B0 *, s32, s32, s32, u16, u16);
extern void func_09B653C8_game_task(Unk09C18FD0 *, UnkObj_A *, s32);
extern void func_09B31A10_game_task(Unk09AC46B0 *, s32, s32);

void func_09B38D20_game_task(Unk09AC46B0 *o, u8 arg1) {
    u16 id;

    if (o->unk1E8 != 0x33 && o->unk1E8 != 0x54) {
        func_09B31A10_game_task((Unk09AC46B0 *)(UnkObj_A *)o, 0, 0);
        return;
    }
    switch (o->unk1D5) {
    case 0:
        o->unk1D5 += 1;
        o->unk280 = 0;
        func_09AC5228_game_task((UnkObj_A *)o, 0x2F, 0, 0);
        break;
    case 1:
        if (func_08864348(&o->unk80, 0, 98.0f)) {
            func_09B653C8_game_task(D_09C18FD0_game_task, (UnkObj_A *)o, 0x13);
        }
        if (func_08864348(&o->unk80, 0, 102.0f)) {
            switch (arg1) {
            default:
            case 0:
            case 3:
                id = 0xC300;
                break;
            case 1:
            case 4:
                id = 0xC500;
                break;
            case 2:
            case 5:
                id = 0xC900;
                break;
            }
            if (arg1 < 3) {
                func_09B63D30_game_task(D_09C18FD0_game_task, o, 0xD, 0xF, 0, id, 0);
            } else {
                func_09B63D30_game_task(D_09C18FD0_game_task, o, 0xD, 0xF, 1, id, 0);
            }
        }
        if ((s32)((o->unk80.unk10[0].unk2C & 1) != 0) == 0) {
            o->unk1D5 += 1;
            func_09B31A10_game_task((Unk09AC46B0 *)(UnkObj_A *)o, 0, 0);
        }
        break;
    }
}
