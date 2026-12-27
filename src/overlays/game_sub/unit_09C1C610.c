/* unit_09C1C610: 0x09C1C610-0x09C1C6D0, overlay game_sub.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09C1C610_game_sub.
 */

#pragma optimize_for_size on

#include "unk_village.h"
#include "unk_game.h"

/* func_09C1C610_game_sub: when idx is below func_09C1B600_game_sub()'s count,
 * looks up the pair (0x12, 0x14) of the 0x70-byte record idx at
 * D_089CC438 + 0x696FC in the 8-entry table D_09CCF858_game_sub and returns
 * 12 + its index; when absent, resets the pair to the first entry and
 * returns 12. Returns 12 when idx is out of range. */
typedef int s32;
typedef short s16;
typedef unsigned short u16;

typedef struct {
    u16 a;
    s16 b;
} Pair09C1C610;

extern Unk089CC438 *D_089CC438;
extern Pair09C1C610 D_09CCF858_game_sub[8];
extern s16 D_09CCF85A_game_sub;
extern s32 func_09C1B600_game_sub(Unk09CFB898 *);

u16 func_09C1C610_game_sub(Unk09CFB898 *p, s32 idx)
{
    Unk089CC438_696FC *r;
    s32 i;
    Pair09C1C610 *e;

    if (idx >= func_09C1B600_game_sub(p)) {
        return 12;
    }
    r = &D_089CC438->unk4A0.unk69254.unk8[idx];
    i = 0;
    e = D_09CCF858_game_sub;
    do {
        if (*(u16 *)&r->unk12 == e->a && *(s16 *)((char *)r + 0x14) == e->b) {
            return i + 12;
        }
        i++;
        e++;
    } while (i < 8);
    *(u16 *)&r->unk12 = D_09CCF858_game_sub[0].a;
    *(s16 *)((char *)r + 0x14) = D_09CCF85A_game_sub;
    return 12;
}
