/* unit_09ADA700: 0x09ADA700-0x09ADA730, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09ADA700_game_task.
 */
#include "unk_objects.h"

/* func_09ADA700_game_task (game_task.ovl, ULES01213) */
typedef unsigned int u32;
typedef unsigned char u8;
typedef unsigned short u16;

void func_09ADA700_game_task(Unk09AC46B0 *p) {
    p->unk638 |= 0x8000;
    p->unk575 = 0;
    p->unk276 = 0;
    p->unk638 &= ~0x20;
    p->unk56C = 0;
}
