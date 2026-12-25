/* unit_088FC724: 0x088FC724-0x088FC7A8 (ULES01213)
 *
 * Bounds (hypothesis): 1 function.
 * Stores arg2 into the value of the first of three 0x1C-byte entries at
 * arg0 + 0x2C whose type is 2 and whose six-byte id equals arg1.
 *
 * #pragma optimize_for_size off: the loop is tested at the bottom.
 */
#include "unk_cards.h"
#pragma optimize_for_size off

typedef short s16;
typedef unsigned short u16;
typedef int s32;

extern s32 memcmp(void *, void *, s32);

void func_088FC724(Unk09A5242C *arg0, char *id, s32 value) {
    Unk09A5242C_2C *e;
    s32 i;

    e = arg0->unk2C;
    for (i = 0; i < 3; i++, e++) {
        if (e->unk0 == 2 && memcmp(e->unk16, id, 6) == 0) {
            e->unk2 = value;
            return;
        }
    }
}
