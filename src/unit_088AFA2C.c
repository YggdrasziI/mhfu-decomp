/* unit_088AFA2C: 0x088AFA2C-0x088AFAD0 (ULES01213)
 *
 * Bounds (hypothesis): 1 function between unit_088AF978 and unit_088AFAD0.
 *
 * Copies the 0xA4-byte body arg1 into +0x20 of the first of the four
 * 0xC8-byte slots at D_09A1FDE0 + 0xB8 that func_088B0514 refuses against
 * the key arg0.
 */

#include "unk_types_boot.h"

typedef unsigned char u8;
typedef short s16;
typedef int s32;

extern char D_09A1FDE0[];

extern s32 func_088B0514(Unk09A2887C *, char *);

void func_088AFA2C(char *arg0, Unk09A2889C *arg1) {
    s32 i;
    char *b;
    Unk09A2887C *r;

    i = 0;
    b = D_09A1FDE0;
    do {
        r = (Unk09A2887C *) (b + 0xB8);
        if (!func_088B0514(r, arg0)) {
            r->unk20 = *arg1;
            return;
        }
        i++;
        b += 0xC8;
    } while (i < 4);
}
