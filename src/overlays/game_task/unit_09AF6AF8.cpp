/* unit_09AF6AF8: overlay game_task.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09AF6AF8_game_task.
 */
#include "unk_nodes.h"
#include "unk_objects.h"
#include "unk_kinds.h"

typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;

extern "C" {
extern Unk09C18FD0 *D_09C18FD0_game_task;

extern void func_09AC5228_game_task(UnkObj_A *, s32, s32, s32);
extern void func_09B646B0_game_task(Unk09C18FD0 *arg0, UnkObj_A *arg1, s32 arg2);
extern void func_09AF4288_game_task(Unk09AC46B0 *arg0);
extern u8 func_08864348(UnkObj_A_80 *, s32, float);
void func_09AF6AF8_game_task(Unk089BC368 *arg0);
}

void func_09AF6AF8_game_task(Unk089BC368 *arg0) {
    Unk089BC368_790 *p = &arg0->unk790;

    switch (arg0->unk1D5) {
    case 0:
        arg0->unk1D5 += 1;
        arg0->unk414 = 0x14;
        func_09AC5228_game_task((UnkObj_A *)arg0, 0x24, 0, 0);
        break;
    case 1:
        if (--arg0->unk414 <= 0) {
            arg0->unk1D5 += 1;
            arg0->unk414 = 0x3C;
            p->unk4E = 1;
            if (arg0->unk299 == 4) {
                func_09B646B0_game_task(D_09C18FD0_game_task, (UnkObj_A *)arg0, 2);
            } else {
                func_09B646B0_game_task(D_09C18FD0_game_task, (UnkObj_A *)arg0, 3);
            }
        }
        break;
    case 2:
        if (--arg0->unk414 <= 0) {
            arg0->unk1D5 += 1;
            func_09AC5228_game_task((UnkObj_A *)arg0, 0x4A, 0, 0);
        }
        break;
    case 3:
        if (func_08864348(&arg0->unk80, 0, 48.0f)) {
            arg0->unk1D5 += 1;
            p->unk4E = 0;
        }
    case 4:
        if ((u8)((arg0->unk80.unk10[0].unk2C & 1) != 0) == 0) {
            func_09AF4288_game_task((Unk09AC46B0 *)(UnkObj_A *)arg0);
        }
        break;
    }
}
