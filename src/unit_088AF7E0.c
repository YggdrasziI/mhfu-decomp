#include "unk_types_boot.h"
/* unit_088AF7E0: 0x088AF7E0-0x088AF848 (ULES01213)
 *
 * Bounds (hypothesis): 1 function between unit_088AF75C and unit_088AF848.
 *
 * Returns 1 when func_088B0514 accepts arg0 against each of the four
 * 0xC8-byte records at D_09A1FE98, 0 at the first refusal (as
 * func_088AEDA0).
 */

typedef int s32;

extern Unk09A1FDE0 D_09A1FDE0;

extern s32 func_088B0514(Unk09A2887C *, char *);

s32 func_088AF7E0(char *arg0) {
    s32 i;
    Unk09A2887C *r;

    r = D_09A1FDE0.unkB8;
    for (i = 0; i < 4; i++, r++) {
        if (!func_088B0514(r, arg0)) {
            return 0;
        }
    }
    return 1;
}
