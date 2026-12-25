/* unit_09A7B6D8: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A7B6D8_lobby_task.
 * Same code as func_09A630D0_game_task (src/overlays/game_task/unit_09A630D0.c) with other symbols.
 */
#include "unk_heap.h"
#include "unk_lobby.h"

typedef int s32;

extern Unk09A0B540 *D_09A0B540;
extern s32 func_08898898(Unk09A0B540 *, s32);

/* Returns the address of entry arg1 of an offset table (offsets from the
 * block start, table at +8) in the block returned by func_08898898. */
s32 func_09A7B6D8_lobby_task(Unk09B22D70 *arg0, s32 arg1) {
    char *p = (char *)func_08898898(D_09A0B540, 4);
    return (s32)(p + *(s32 *)(p + (arg1 + 2) * 4));
}
