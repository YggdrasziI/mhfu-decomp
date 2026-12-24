/* unit_09C1B720: 0x09C1B720-0x09C1B788, overlay game_sub.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09C1B720_game_sub.
 */
#include "unk_game.h"

/* unit_09C1B720: 0x09C1B720-0x09C1B788, overlay game_sub.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09C1B720_game_sub.
 */

/* func_09C1B720_game_sub: returns the word +0x44 of entry a1 (12-byte
 * entries, a1 < 3) of a0, or 0 when a1 >= 3 or when the word at
 * D_089CC438 + 0x696F4 is 6 or 7 (one case label group). */

typedef int s32;

typedef struct {
    s32 a;
    s32 b;
    s32 c;
} Ent;

typedef struct {
    char pad[0x44];
    Ent ent[3];
} Obj;

extern Unk089CC438 *D_089CC438;

s32 func_09C1B720_game_sub(Obj *a0, s32 a1)
{
    if (a1 >= 3) {
        return 0;
    }
    switch (D_089CC438->unk4A0.unk69254.unk0) {
    case 6:
    case 7:
        return 0;
    }
    return a0->ent[a1].a;
}
