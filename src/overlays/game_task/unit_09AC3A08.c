/* unit_09AC3A08: 0x09AC3A08-0x09AC3BA8, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AC3A08_game_task.
 */

#pragma optimize_for_size off

/* func_09AC3A08_game_task (game_task.ovl, ULES01213) */
#include "unk_objects.h"

typedef int s32;
typedef unsigned char u8;

extern u8 *func_09AB7628_game_task(Unk09AC46B0 *self, u8 *p, s32 a2, s32 a3);
extern u8 *func_09AB7758_game_task(Unk09AC46B0 *self, u8 *p);

u8 *func_09AC3A08_game_task(Unk09AC46B0 *self, u8 *p) {
    s32 n;
    s32 i;
    s32 c;

    switch (*p++) {
    case 0:
        n = p[0];
        p += 3;
        for (i = 0; i < n; i++) {
            c = *p++;
            if (self->unk492 == c) {
                break;
            }
            if (c < self->unk492) {
                p = func_09AB7628_game_task(self, p, 0x75, 3);
                if (p[1] == 2 || p[1] == 3) {
                    p += 2;
                    break;
                }
                p += 2;
            } else {
                n = 1;
                do {
                    p = func_09AB7628_game_task(self, p, 0x75, 3);
                    if ((p[0] == 0x75 && p[1] == 2) || (p[0] == 0x75 && p[1] == 3)) {
                        n = 0;
                    }
                    p = func_09AB7758_game_task(self, p);
                } while (n);
                break;
            }
        }
        break;
    case 1:
        p++;
    case 2:
        n = 1;
        do {
            p = func_09AB7628_game_task(self, p, 0x75, 3);
            if (p[0] == 0x75 && p[1] == 3) {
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
