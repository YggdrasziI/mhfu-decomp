/* unit_09AD76E8: 0x09AD76E8-0x09AD7708, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AD76E8_game_task.
 */
#include "unk_objects.h"

/* func_09AD76E8_game_task (game_task.ovl, ULES01213) */
typedef unsigned short u16;

/* Sets bit n of the 16-bit mask at offset 0x776. */
void func_09AD76E8_game_task(Unk09AC46B0 *p, u16 n)
{
    *(u16 *)&p->unk776 |= (u16)(1 << n);
}
