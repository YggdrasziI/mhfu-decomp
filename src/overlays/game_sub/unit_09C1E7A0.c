/* unit_09C1E7A0: 0x09C1E7A0-0x09C1E820, overlay game_sub.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09C1E7A0_game_sub.
 */
#include "unk_village.h"
#include "unk_game.h"

/* func_09C1E7A0_game_sub: clears the five 0x70-byte records at
 * D_089CC438 + 0x4A0 + 0x69518, then passes each one to
 * func_09C1E8C8_game_sub(a0, record, 0). */

typedef int s32;

extern Unk089CC438 *D_089CC438;
extern int memset(void *, s32, s32);
extern void func_09C1E8C8_game_sub(Unk09CFB898 *, char *, s32);

void func_09C1E7A0_game_sub(Unk09CFB898 *a0)
{
    char *p;
    s32 i;

    p = (char *)&D_089CC438->unk4A0;
    memset(p + 0x69518, 0, 0x230);
    for (i = 0; i < 5; i++) {
        func_09C1E8C8_game_sub(a0, p + 0x69518, 0);
        p += 0x70;
    }
}
