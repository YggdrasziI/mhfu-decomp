/* unit_09AEA800: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AEA800_lobby_task.
 */
#include "unk_box.h"
#include "unk_game.h"
#pragma optimize_for_size off

typedef unsigned short u16;
typedef unsigned int u32;

extern "C" {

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
void Unk09B22D70_A888::func_09AEA800_lobby_task(u16 a, u16 b) {
    Unk089CC438_4A0 *box = &D_089CC438->unk4A0;
    Unk089CC438_47D4 *set;
    u32 i;
    u32 j;

    SWAP(box->unk4020[1]);
    SWAP(box->unk4020[2]);
    SWAP(box->unk4020[3]);
    SWAP(box->unk4020[4]);
    SWAP(box->unk4020[5]);
    SWAP(box->unk4020[0]);
    for (i = 0; i < 20; i++) {
        set = &box->unk4334[i];
        SWAP_SET(set->unk0);
        for (j = 0; j < 5; j++) {
            SWAP_SET(set->unk2[j]);
        }
    }
}

}
