/* unit_09C416B8: 0x09C416B8-0x09C416E0, overlay game_sub.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09C416B8_game_sub.
 */

/* func_09C416B8_game_sub: returns the cell list (ended by -1) at column x,
 * row y of the grid pointed to by +0x214 of obj: lists[x * width + y], with
 * the width at +0xC and the list table at +0x18 of the grid. */

#include "unk_ground.h"
#include "unk_types_boot.h"

typedef int s32;

Unk09C3B6F8_1 **func_09C416B8_game_sub(Unk09D1A060 *obj, s32 x, s32 y) {
    Unk09D1A060_210 *g = obj->unk214;
    return g->unk18[y + x * g->unkC];
}
