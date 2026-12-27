/* unit_09A882D0: 0x09A882D0-0x09A88308, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09A882D0_game_task.
 */
#include "unk_objects.h"

/* func_09A882D0_game_task (game_task.ovl, ULES01213) */

typedef signed char s8;
typedef unsigned long long u64;

extern "C" s8 func_09A882D0_game_task(Unk088CE05C *p) {
    s8 r = 0;
    if ((bool)(*(u64 *)((char *)p + 0x11E0) & 0x1000000) == 1) {
        r = *(s8 *)((char *)p + 0x1209);
    }
    return r;
}
