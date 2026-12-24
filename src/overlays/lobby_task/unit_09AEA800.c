/* unit_09AEA800: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AEA800_lobby_task.
 */
#include "unk_game.h"
#pragma optimize_for_size off

typedef unsigned short u16;
typedef unsigned int u32;

typedef struct {
    u16 weapon;
    u16 slot[5];
    char pad_0C[0x14];
} Set;

typedef struct {
    char pad_0000[0x4020];
    u16 slot[6];
    char pad_402C[0x4334 - 0x402C];
    Set sets[20];
} Box;

extern Unk089CC438 *D_089CC438;

#define SWAP(x) \
    if (a == (x)) { \
        (x) = b; \
    } else if (b == (x)) { \
        (x) = a; \
    }

#define SWAP_SET(x) \
    if ((x) == a) { \
        (x) = b; \
    } else if ((x) == b) { \
        (x) = a; \
    }

/* Exchange two box slots in the worn equipment and in the 20 saved sets. */
void func_09AEA800_lobby_task(char *self, u16 a, u16 b) {
    Box *box = (Box *)((char *)D_089CC438 + 0x4A0);
    Set *set;
    u32 i;
    u32 j;

    SWAP(box->slot[1]);
    SWAP(box->slot[2]);
    SWAP(box->slot[3]);
    SWAP(box->slot[4]);
    SWAP(box->slot[5]);
    SWAP(box->slot[0]);
    for (i = 0; i < 20; i++) {
        set = &box->sets[i];
        SWAP_SET(set->weapon);
        for (j = 0; j < 5; j++) {
            SWAP_SET(set->slot[j]);
        }
    }
}
