/* unit_09A90F68: 0x09A90F68-0x09A91030, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09A90F68_game_task.
 */
#include "unk_objects.h"

typedef unsigned char u8;
typedef unsigned int u32;

extern "C" {
void func_09A91030_game_task(UnkObj_A *a0);
void func_09A911F8_game_task(UnkObj_A *a0);
void func_09A91358_game_task(Unk09A652A0 *a0);
void func_09A91428_game_task(Unk09A652A0 *a0);
void func_09A91550_game_task(UnkObj_A *a0);
void func_09A91630_game_task(Unk09A652A0 *a0);
void func_09A917C8_game_task(Unk09A652A0 *a0);
void func_09A90F68_game_task(Unk09A652A0 *a0);
}

void func_09A90F68_game_task(Unk09A652A0 *a0) {
    a0->unk614 &= ~2;
    a0->unk614 &= ~0x200;
    a0->unk552 = 0;
    switch (a0->unk299) {
    case 0:
        func_09A91030_game_task((UnkObj_A *)(u8 *)a0);
        break;
    case 1:
        func_09A911F8_game_task((UnkObj_A *)(u8 *)a0);
        break;
    case 2:
        func_09A91358_game_task((Unk09A652A0 *)(u8 *)a0);
        break;
    case 3:
        func_09A91428_game_task((Unk09A652A0 *)(u8 *)a0);
        break;
    case 4:
        func_09A91550_game_task((UnkObj_A *)(u8 *)a0);
        break;
    case 5:
        func_09A91630_game_task((Unk09A652A0 *)(u8 *)a0);
        break;
    case 6:
        func_09A917C8_game_task((Unk09A652A0 *)(u8 *)a0);
        break;
    }
}
