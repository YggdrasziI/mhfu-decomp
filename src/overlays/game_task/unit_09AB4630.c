/* unit_09AB4630: 0x09AB4630-0x09AB4658, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AB4630_game_task.
 *
 * Node constructor: sets the table pointer D_089BAB08 and clears five
 * fields, the same stores as the inlined constructor in func_088DC40C
 * (BOOT.BIN), then returns the node.
 */

/* func_09AB4630_game_task (game_task.ovl, ULES01213) */
#include "unk_model.h"

typedef int s32;

extern char D_089BAB08;

UnkObj_A_80_110 *func_09AB4630_game_task(UnkObj_A_80_110 *p) {
    p->unk0 = &D_089BAB08;
    p->unk150[0].unk64 = 0;
    p->unk150[1].unk64 = 0;
    p->unk14C = 0;
    p->unk148 = 0;
    p->unk144 = 0;
    return p;
}
