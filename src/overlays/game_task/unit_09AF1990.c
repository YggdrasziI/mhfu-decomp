/* unit_09AF1990: 0x09AF1990-0x09AF19E0, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AF1990_game_task.
 */
#include "unk_objects.h"
#include "unk_nodes.h"

/* func_09AF1990_game_task (game_task.ovl, ULES01213) */
#pragma optimize_for_size off
typedef int s32;
typedef unsigned char u8;

extern Unk09C18FD0 *D_09C18FD0_game_task;

extern void func_09B64C30_game_task(Unk09C18FD0 *a, Unk09AC46B0 *b, s32 c);
extern void func_09B65130_game_task(Unk09C18FD0 *a, Unk09AC46B0 *b, s32 c);

void func_09AF1990_game_task(Unk09AC46B0 *a0, s32 a1) {
    if (a0->unk1E8 == 8) {
        func_09B64C30_game_task(D_09C18FD0_game_task, a0, a1);
    } else {
        func_09B65130_game_task(D_09C18FD0_game_task, a0, a1);
    }
}
