/* unit_09B1CF20: overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B1CF20_game_task.
 */
#include "unk_objects.h"

typedef int s32;
typedef unsigned char u8;

extern void func_09B1D168_game_task(Unk09AC46B0 *);

/* func_09B1CF20_game_task (game_task.ovl, ULES01213): two-state step on
 * the byte at 0x1D5; state 0 arms a 10-frame timer at 0x414, state 1
 * counts it down and calls func_09B1D168_game_task when it expires.
 */
void func_09B1CF20_game_task(Unk09AC46B0 *o)
{
    switch (o->unk1D5) {
    case 0:
        o->unk1D5 = o->unk1D5 + 1;
        o->unk414 = 10;
        break;
    case 1:
        if (--o->unk414 <= 0) {
            func_09B1D168_game_task(o);
        }
        break;
    }
}
