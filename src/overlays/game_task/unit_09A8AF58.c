/* unit_09A8AF58: 0x09A8AF58-0x09A8B000, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09A8AF58_game_task.
 */
#include "unk_objects.h"
#include "unk_main.h"
#include "unk_game.h"
#pragma opt_rebuildconditionals off
typedef int s32;
typedef unsigned int u32;
typedef unsigned char u8;
typedef unsigned short u16;

extern Unk089CC438 *D_089CC438;
extern Unk08A631A0 *D_08A631A0;
extern u8 func_0884FA5C(Unk089CC438 *, s32);

s32 func_09A8AF58_game_task(Unk09A652A0 *p) {
    if ((s32)(p->unk1E6 == D_089CC438->unk28) == 0) {
        if ((s32)((D_08A631A0->unkF7A57C & 1) != 0) == 1) {
            return 0;
        }
    }
    if (func_0884FA5C(D_089CC438, 1) == 1) {
        return 0;
    }
    if ((s32)((p->unk614 & 1) != 0) != 0) {
        return 0;
    }
    return 1;
}
