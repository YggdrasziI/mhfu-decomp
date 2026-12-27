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
    Unk089CC438_696FC *p;
    s32 j;
    Unk089CC438_696FC *q;

    p = D_089CC438->unk4A0.unk6974C;
    i = 0;
    do {
        if (p->unk0 != 0 && memcmp(&p->unk60, e + 0x60, 0x10) == 0) {
            return 1;
        }
        i++;
        p++;
    } while (i < 13);
    q = D_089CC438->unk4A0.unk69254.unk8;
    j = 0;
    do {
        if (q->unk0 != 0 && memcmp(&q->unk60, e + 0x60, 0x10) == 0) {
            return 1;
        }
        j++;
        q++;
    } while (j < 5);
    return 0;
}
