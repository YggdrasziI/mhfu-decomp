/* unit_088FC7A8: 0x088FC7A8-0x088FC810 (ULES01213)
 *
 * Bounds (hypothesis): 1 function.
 * Counts, over three 0x1C-byte records at +0x2C, those whose first halfword
 * is 2 (into +0x80) and, among them, those whose next halfword is not zero
 * (into +0x84). Returns whether both counts are equal.
 */
#include "unk_cards.h"

typedef unsigned short u16;
typedef int s32;

s32 func_088FC7A8(Unk09A5242C *arg0) {
    u16 *p;
    s32 i;

    arg0->unk80 = 0;
    arg0->unk84 = 0;
    for (p = (u16 *)((char *)arg0 + 0x2C), i = 0; i < 3; i++, p = (u16 *)((char *)p + 0x1C)) {
        if (p[0] == 2) {
            (arg0->unk80)++;
            if (p[1] != 0) {
                (arg0->unk84)++;
            }
        }
    }
    return arg0->unk80 == arg0->unk84;
}
