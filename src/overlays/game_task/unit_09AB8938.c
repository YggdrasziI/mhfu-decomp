/* unit_09AB8938: 0x09AB8938-0x09AB89E0, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AB8938_game_task.
 */
#include "unk_objects.h"

/* func_09AB8938_game_task (game_task.ovl, ULES01213) */
typedef int s32;
typedef unsigned char u8;

extern u8 *func_09AB7758_game_task(Unk09AC46B0 *a, u8 *p);
extern u8 *func_09AB7628_game_task(Unk09AC46B0 *a, u8 *p, s32 k, s32 n);

u8 *func_09AB8938_game_task(Unk09AC46B0 *a, u8 *p, s32 k) {
    if (p[0] == (u8)k && p[1] == 2) {
        p = func_09AB7758_game_task(a, p);
    } else {
        while (1) {
            if (p[0] == (u8)k && p[1] == 2) {
                p = func_09AB7758_game_task(a, p);
                break;
            }
            p = func_09AB7628_game_task(a, p, k, 2);
        }
    }
    return p;
}
