/* unit_09ABBB90: 0x09ABBB90-0x09ABBC90, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09ABBB90_game_task.
 */
#include "unk_objects.h"

typedef unsigned char u8;
typedef int s32;

extern u8 *func_09AB7628_game_task(Unk09AC46B0 *self, u8 *p, s32 a2, s32 a3);
extern u8 *func_09AB7758_game_task(Unk09AC46B0 *self, u8 *p);
extern u8 *func_09AB8938_game_task(Unk09AC46B0 *self, u8 *p, s32 a2);

u8 *func_09ABBB90_game_task(Unk09AC46B0 *self, u8 *p) {
    u8 v;

    switch (*p++) {
    case 0:
        v = *p++;
        if ((u8)*(char *)&self->unk292 == v) {
            break;
        }
        for (;;) {
            if (p[0] == 0x5E && p[1] == 1) {
                break;
            }
            if (p[0] == 0x5E && p[1] == 2) {
                break;
            }
            p = func_09AB7628_game_task(self, p, 0x5E, 2);
        }
        p = func_09AB7758_game_task(self, p);
        if (p[0] == 0x5E && p[1] == 2) {
            p = func_09AB7758_game_task(self, p);
        }
        break;
    case 1:
        p = func_09AB8938_game_task(self, p, 0x5E);
        break;
    case 2:
        break;
    }
    return p;
}
