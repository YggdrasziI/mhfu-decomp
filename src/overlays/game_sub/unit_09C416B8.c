/* unit_09C416B8: 0x09C416B8-0x09C416E0, overlay game_sub.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09C416B8_game_sub.
 */

/* func_09C416B8_game_sub: returns the cell list (ended by -1) at column x,
 * row y of the grid pointed to by +0x214 of obj: lists[x * width + y], with
 * the width at +0xC and the list table at +0x18 of the grid. */

#include "unk_ground.h"

typedef int s32;

typedef struct Grid {
    char pad0[0xC];
    s32 width;
    char pad10[0x8];
    s32 **lists;
} Grid;

s32 *func_09C416B8_game_sub(Unk09D1A060 *obj, s32 x, s32 y) {
    Grid *g = ((Grid *)obj->unk214);
    return g->lists[y + x * g->width];
}
