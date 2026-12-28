/* unit_09C45040: 0x09C45040-0x09C4508C, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09C45040_game_sub.
 */
#include "unk_records.h"
#include "unk_objects.h"

typedef unsigned char u8;
typedef signed char s8;

u8 func_09C45040_game_sub(Unk09AC46B0 *a, UnkRec28_B *b) {
    u8 f = b->unkA;
    u8 r = 0;

    if ((f & 3) && a->unk635 > 0) {
        r |= 1;
    }
    if ((f & 0xC) && a->unk634 > 0) {
        r |= 2;
    }
    return r;
}
