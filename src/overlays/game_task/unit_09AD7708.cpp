/* unit_09AD7708: 0x09AD7708-0x09AD7728, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AD7708_game_task.
 */
#include "unk_objects.h"

/* func_09AD7708_game_task (game_task.ovl, ULES01213) */
typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;

extern "C" {
u8 func_09AD7708_game_task(Unk09AC46B0 *p, u16 bit);
}

u8 func_09AD7708_game_task(Unk09AC46B0 *p, u16 bit) {
    return (p->unk774 & (1 << bit)) != 0;
}
