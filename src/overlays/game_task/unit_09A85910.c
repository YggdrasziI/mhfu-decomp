/* unit_09A85910: 0x09A85910-0x09A85A58, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09A85910_game_task.
 */

#include "unk_objects.h"

typedef unsigned char u8;
typedef signed char s8;

typedef struct Sub {
    u8 pad0[0x285];
    u8 f285;
    u8 pad286[0x298 - 0x286];
    u8 f298;
    u8 f299;
} Sub;

s8 func_09A85910_game_task(Unk09A652A0 *self)
{
    s8 r;
    u8 v;

    r = 0;
    if (((Sub *)self->unk1214)->f285 != 0) {
        self->unk15C9 = 1;
    }
    if (((Sub *)self->unk1214)->f298 == 2) {
        v = ((Sub *)self->unk1214)->f299;
        if (v == 0x15 || v == 0x13 || v == 0x1B || v == 0x1C || v == 0x1E ||
            v == 0x1F || v == 0x20 || v == 0x21 || v == 0x22 || v == 0x23 ||
            v == 0x24 || v == 0x10 || v == 0x11 || v == 0x12 || v == 0x19 ||
            v == 0x1D || v == 0x25 || v == 4 || v == 0xF || v == 0x1A) {
            int k = 1;
            if (self->unk15C9 == k) {
                self->unk15C8 = k;
                self->unk15C9 = 0;
                r = 2;
            } else {
                r = k;
            }
        }
    }
    return r;
}
