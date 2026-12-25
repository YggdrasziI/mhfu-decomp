/* unit_09AC1058: 0x09AC1058-0x09AC1170, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AC1058_game_task.
 */
#include "unk_objects.h"

/* func_09AC1058_game_task (game_task.ovl, ULES01213) */
#pragma optimize_for_size off
typedef int s32;
typedef unsigned int u32;
typedef unsigned char u8;

u8 *func_09AB7628_game_task(Unk09AC46B0 *self, u8 *p, s32 a, s32 b);
u8 *func_09AB7758_game_task(Unk09AC46B0 *self, u8 *p);
u8 *func_09AB8938_game_task(Unk09AC46B0 *self, u8 *p, s32 a);

u8 *func_09AC1058_game_task(Unk09AC46B0 *self, u8 *p) {
    switch (*p++) {
    case 0:
        if ((s32)((self->unk638 & 0x40) != 0) != 0) {
            self->unk638 &= ~0x40;
        } else {
            for (;;) {
                if (p[0] == 0x47 && p[1] == 1) {
                    break;
                }
                if (p[0] == 0x47 && p[1] == 2) {
                    break;
                }
                p = func_09AB7628_game_task(self, p, 0x47, 2);
            }
            p = func_09AB7758_game_task(self, p);
            if (p[0] == 0x47 && p[1] == 2) {
                p = func_09AB7758_game_task(self, p);
            }
        }
        break;
    case 1:
        p = func_09AB8938_game_task(self, p, 0x47);
        break;
    case 2:
        break;
    }
    return p;
}
