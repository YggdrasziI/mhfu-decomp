/* unit_09C28A50: 0x09C28A50-0x09C28B2C, overlay game_sub.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09C28A50_game_sub.
 */
#include "unk_village.h"
#include "unk_game.h"

/* func_09C28A50_game_sub (game_sub.ovl, ULES01213), 0x09C28A50-0x09C28B2C.
 * Returns 1 when an active entry of the 13-entry 0x70-byte table at
 * +0x69BEC of D_089CC438, or of the 5-entry table at +0x696FC, has the same
 * 16 bytes at +0x60 as a1; 0 otherwise. a0 is unused.
 */

typedef signed char s8;
typedef int s32;

extern Unk089CC438 *D_089CC438;
extern s32 memcmp(void *, void *, s32);

s32 func_09C28A50_game_sub(Unk09CFBBC8 *a0, char *e)
{
    s32 i;
    char *p;
    s32 j;
    char *q;

    p = (char *)&D_089CC438->unk4A0.unk6974C;
    i = 0;
    do {
        if (*(s8 *)p != 0 && memcmp(p + 0x60, e + 0x60, 0x10) == 0) {
            return 1;
        }
        i++;
        p += 0x70;
    } while (i < 13);
    q = (char *)&D_089CC438->unk4A0.unk69254.unk8;
    j = 0;
    do {
        if (*(s8 *)q != 0 && memcmp(q + 0x60, e + 0x60, 0x10) == 0) {
            return 1;
        }
        j++;
        q += 0x70;
    } while (j < 5);
    return 0;
}
