/* unit_09A88308: 0x09A88308-0x09A88338, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09A88308_game_task.
 */
#include "unk_objects.h"

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;

s16 func_09A88308_game_task(Unk09A652A0 *p) {
    s16 v;
    if (((u8 *)p)[0x11E8] == 1) {
        v = 5;
    } else {
        v = 8;
    }
    return v + p->unk11ED - 5;
}
