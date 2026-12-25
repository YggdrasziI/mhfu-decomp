/* unit_09AB7520: 0x09AB7520-0x09AB7628, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AB7520_game_task.
 */
#include "unk_objects.h"

/* func_09AB7520_game_task (game_task.ovl, ULES01213) */
#pragma optimize_for_size off
typedef int s32;
typedef unsigned char u8;

u8 *func_09AB7628_game_task(Unk09AC46B0 *self, u8 *p, s32 a, s32 b);
u8 *func_09AB7758_game_task(Unk09AC46B0 *self, u8 *p);
u8 *func_09AB8938_game_task(Unk09AC46B0 *self, u8 *p, s32 a);

u8 *func_09AB7520_game_task(Unk09AC46B0 *self, u8 *p) {
    switch (*p++) {
    case 0:
        {
            u8 v = *p;
            ((u8 *)self)[0x543] = ((u8 *)self)[0x4B9];
            p++;
            if (((u8 *)self)[0x4B9] != v) {
                for (;;) {
                    if (p[0] == 0xB && p[1] == 1) {
                        break;
                    }
                    if (p[0] == 0xB && p[1] == 2) {
                        break;
                    }
                    p = func_09AB7628_game_task(self, p, 0xB, 2);
                }
                p = func_09AB7758_game_task(self, p);
                if (p[0] == 0xB && p[1] == 2) {
                    p = func_09AB7758_game_task(self, p);
                }
            }
        }
        break;
    case 1:
        p = func_09AB8938_game_task(self, p, 0xB);
        break;
    case 2:
        break;
    }
    return p;
}
