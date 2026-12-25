/* unit_09ACD4E8: 0x09ACD4E8-0x09ACD5B0, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09ACD4E8_game_task.
 */
#include "unk_objects.h"

/* func_09ACD4E8_game_task (game_task.ovl, ULES01213) */
typedef int s32;
typedef short s16;
typedef signed char s8;
typedef unsigned char u8;

extern "C" u8 func_09ACD4E8_game_task(Unk09AC46B0 *p) {
    u8 r = 0;

    if (p->unk522 & 4) {
        r |= 1;
    }
    if (p->unk4C4 != 0) {
        r |= 2;
    }
    if (p->unk57A != 0) {
        r |= 4;
    }
    if (p->unk512 != 0) {
        r |= 8;
    }
    if (p->unk3D0 != 0) {
        r |= 0x10;
    }
    if ((bool)(p->unk638 & 0x20) != 0) {
        r |= 0x20;
    }
    if (p->unk6DE == 1) {
        r |= 0x40;
        p->unk6DE = 0;
    }
    if (p->unk6DE == 2) {
        r |= 0x80;
        p->unk6DE = 0;
    }
    return r;
}
