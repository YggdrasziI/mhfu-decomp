/* unit_09ABFFB0: 0x09ABFFB0-0x09AC00B0, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09ABFFB0_game_task.
 */
#include "unk_objects.h"

/* func_09ABFFB0_game_task (game_task.ovl, ULES01213) */
typedef int s32;
typedef unsigned char u8;

extern u8 *func_09AB7628_game_task(Unk09AC46B0 *self, u8 *p, s32 a, s32 b);
extern u8 *func_09AB7758_game_task(Unk09AC46B0 *self, u8 *p);
extern u8 *func_09AB8938_game_task(Unk09AC46B0 *self, u8 *p, s32 a);

u8 *func_09ABFFB0_game_task(Unk09AC46B0 *self, u8 *p) {
    switch (*p++) {
    case 0:
        {
        u8 v = *p;
        p++;
        if (((u8 *)self)[0x3CF] != v) {
            for (;;) {
                if (p[0] == 0x32 && p[1] == 1) {
                    break;
                }
                if (p[0] == 0x32 && p[1] == 2) {
                    break;
                }
                p = func_09AB7628_game_task(self, p, 0x32, 2);
            }
            p = func_09AB7758_game_task(self, p);
            if (p[0] == 0x32 && p[1] == 2) {
                p = func_09AB7758_game_task(self, p);
            }
        }
        }
        break;
    case 1:
        p = func_09AB8938_game_task(self, p, 0x32);
        break;
    case 2:
        break;
    }
    return p;
}
