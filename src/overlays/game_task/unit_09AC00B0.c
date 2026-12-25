/* unit_09AC00B0: 0x09AC00B0-0x09AC01D0, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AC00B0_game_task.
 */
#include "unk_objects.h"

/* func_09AC00B0_game_task (game_task.ovl, ULES01213) */
#pragma optimize_for_size off
typedef int s32;
typedef unsigned char u8;

extern u8 *func_09AB7628_game_task(Unk09AC46B0 *self, u8 *p, s32 a2, s32 a3);
extern u8 *func_09AB7758_game_task(Unk09AC46B0 *self, u8 *p);

u8 *func_09AC00B0_game_task(Unk09AC46B0 *self, u8 *p) {
    s32 n;
    s32 i;

    switch (*p++) {
    case 0:
        n = *p;
        p += 3;
        for (i = 0; i < n; i++) {
            s32 c = *p++;
            if (self->unk3CF == c) {
                break;
            }
            p = func_09AB7628_game_task(self, p, 0x33, 3);
            if ((unsigned int)(p[1] - 2) < 2) {
                p += 2;
                break;
            }
            p += 2;
        }
        break;
    case 1:
        p++;
    case 2:
        n = 1;
        do {
            p = func_09AB7628_game_task(self, p, 0x33, 3);
            if (p[0] == 0x33 && p[1] == 3) {
                n = 0;
            }
            p = func_09AB7758_game_task(self, p);
        } while (n);
        break;
    case 3:
        break;
    }
    return p;
}
