/* unit_09AF1668: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AF1668_lobby_task.
 */
#include "unk_lobby_parts.h"
#include "unk_game.h"

/* 1 when the second list can be opened. */

#pragma optimize_for_size off

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;


/* One line of the list: price, state (0 can be taken, 1 locked, 2 empty), record. */
extern Unk089CC438 *D_089CC438;
extern u8 func_0884FB38(Unk089CC438 *, s32);

static inline u8 count_guests(Unk089CC438 *g) {
    s32 n = 0;
    u32 i;

    for (i = 0; i < 13; i++) {
        if (g->unk4A0.unk6974C[i].unk0 != 0) {
            n++;
        }
    }
    return n;
}

u8 func_09AF1668_lobby_task(Unk09B22D70_D80C *m) {
    if (func_0884FB38(D_089CC438, 0x25) == 0 ||
        (m->unk3 == 0 && func_0884FB38(D_089CC438, 0x5D) == 1 && count_guests(D_089CC438) == 0)) {
        return 0;
    }
    return 1;
}
