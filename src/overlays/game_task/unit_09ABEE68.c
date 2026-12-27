/* unit_09ABEE68: 0x09ABEE68-0x09ABF008, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09ABEE68_game_task.
 */

#include "unk_objects.h"

typedef unsigned char u8;
typedef int s32;
typedef unsigned int u32;

extern u8 *func_09AB7628_game_task(Unk09AC46B0 *self, u8 *p, s32 a2, s32 a3);
extern u8 *func_09AB7758_game_task(Unk09AC46B0 *self, u8 *p);

u8 *func_09ABEE68_game_task(Unk09AC46B0 *self, u8 *p) {
    s32 n;
    s32 i;

    switch (*p++) {
    case 0:
        n = *p;
        p += 3;
        for (i = 0; i < n; i++) {
            u8 v = *p++;
            if (self->unk545 == v) {
                break;
            }
            if (v < self->unk545) {
                p = func_09AB7628_game_task(self, p, 0x1D, 3);
                if ((u32)(p[1] - 2) < 2) {
                    p += 2;
                    break;
                }
                p += 2;
            } else {
                n = 1;
                do {
                    p = func_09AB7628_game_task(self, p, 0x1D, 3);
                    if ((p[0] == 0x1D && p[1] == 2) || (p[0] == 0x1D && p[1] == 3)) {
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
            p = func_09AB7628_game_task(self, p, 0x1D, 3);
            if (p[0] == 0x1D && p[1] == 3) {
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
