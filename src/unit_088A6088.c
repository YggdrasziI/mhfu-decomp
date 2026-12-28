/* unit_088A6088: 0x088A6088-0x088A6100 (ULES01213)
 *
 * Bounds (hypothesis): 1 function. Copies the halfword at +4 of arg0 to
 * arg1 with bit 2 set or cleared (cleared when bit 1 is set), calls the
 * optional hook D_09A0FD80, then func_088A6690.
 */

#include "unk_sound.h"

typedef unsigned short u16;
typedef int s32;

typedef void (*Hook)(Unk088A6088_1 *, Unk088A6088_0 *);

extern Hook D_09A0FD80;
extern s32 func_088A6690(Unk088A6088_1 *arg0, u16 arg1);

s32 func_088A6088(Unk088A6088_0 *arg0, Unk088A6088_1 *arg1, s32 arg2) {
    u16 v = arg0->unk4;

    if (v & 2) {
        arg1->unk0 = v & ~4;
    } else {
        arg1->unk0 = v | 4;
    }
    if (D_09A0FD80 != 0) {
        D_09A0FD80(arg1, arg0);
    }
    return func_088A6690(arg1, arg2);
}
