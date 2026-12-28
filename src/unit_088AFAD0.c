#include "unk_types_boot.h"
/* unit_088AFAD0: 0x088AFAD0-0x088AFB48 (ULES01213)
 *
 * Bounds (hypothesis): 1 function between unit_088AFA2C and unit_088AFB48.
 *
 * Marks (+0xC6 set, +0xC7 cleared) the first of the four 0xC8-byte slots
 * at D_09A1FDE0 + 0xB8 that func_088B0514 refuses against the key arg0.
 */

typedef unsigned char u8;
typedef short s16;
typedef int s32;

extern Unk09A1FDE0 D_09A1FDE0;

extern s32 func_088B0514(Unk09A2887C *, char *);

void func_088AFAD0(char *arg0) {
    s32 i;
    Unk09A2887C *r;

    for (i = 0; i < 4; i++) {
        r = &D_09A1FDE0.unkB8[i];
        if (!func_088B0514(r, arg0)) {
            r->unkC6 = 1;
            r->unkC7 = 0;
            return;
        }
    }
}
