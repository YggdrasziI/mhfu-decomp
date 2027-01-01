/* unit_09C27D68: 0x09C27D68-0x09C27E38, overlay game_sub.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09C27D68_game_sub.
 */
#include "unk_village.h"
#include "unk_game.h"

/* func_09C27D68_game_sub: clears the halfword at +0x10 of each of the
 * thirteen 0x70-byte records at D_089CC438 + 0x69BEC. */

typedef unsigned int u32;
typedef short s16;

typedef struct {
    char pad0[0x10];
    s16 unk10;
    char pad12[0x5E];
} Rec;

extern Unk089CC438 *D_089CC438;

static inline void clear_entry(Unk089CC438 *b, u32 i)
{
    b->unk4A0.unk6974C[i].unk10 = 0;
}

void func_09C27D68_game_sub(Unk09CFBBC8 *arg0)
{
    u32 i;

    for (i = 0; i < 13; i++) {
        clear_entry(D_089CC438, i);
    }
}
