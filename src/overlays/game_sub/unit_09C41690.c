/* unit_09C41690: 0x09C41690-0x09C416B8, overlay game_sub.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09C41690_game_sub.
 */

/* func_09C41690_game_sub: returns the cell list (ended by -1) at column x,
 * row y of the grid pointed to by +0x210 of obj: lists[x * width + y], with
 * the width at +0xC and the list table at +0x18 of the grid. */

#include "unk_types_boot.h"
#include "unk_ground.h"

typedef int s32;

typedef struct Grid {
    char pad0[0xC];
    s32 width;
    char pad10[0x8];
    Unk09C3B6F8_1 ***lists;
} Grid;

Unk09C3B6F8_1 **func_09C41690_game_sub(Unk09D1A060 *obj, s32 x, s32 y) {
    Grid *g = ((Grid *)obj->unk210);
    return g->lists[y + x * g->width];
}
