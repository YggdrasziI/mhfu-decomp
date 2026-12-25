/* unit_09AF4F48: overlay game_task.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09AF4F48_game_task.
 */
#include "unk_nodes.h"
#include "unk_objects.h"
#include "unk_kinds.h"

typedef unsigned char u8;
typedef short s16;
typedef int s32;

extern "C" {
extern Unk09C18FD0 *D_09C18FD0_game_task;

extern void func_09AC5228_game_task(UnkObj_A *, s32, s32, s32);
extern void func_09B646B0_game_task(Unk09C18FD0 *arg0, UnkObj_A *arg1, s32 arg2);
extern void func_09AF4288_game_task(Unk09AC46B0 *arg0);
void func_09AF4F48_game_task(Unk089BC368 *arg0);
}

void func_09AF4F48_game_task(Unk089BC368 *arg0) {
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
            arg0->unk414 = 0x6E;
            p->unk4E = 1;
            func_09B646B0_game_task(D_09C18FD0_game_task, (UnkObj_A *)arg0, 1);
        }
        break;
    case 2:
        if (--arg0->unk414 <= 0) {
            func_09AF4288_game_task((Unk09AC46B0 *)(UnkObj_A *)arg0);
        }
        break;
    }
}
