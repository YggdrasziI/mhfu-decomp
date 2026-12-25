/* unit_09AB89E0: 0x09AB89E0-0x09AB8B84, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AB89E0_game_task.
 */
#include "unk_objects.h"

/* func_09AB89E0_game_task (game_task.ovl, ULES01213) */
#pragma optimize_for_size off
typedef int s32;
typedef unsigned short u16;
typedef unsigned char u8;

extern u8 *func_09AB7628_game_task(Unk09AC46B0 *self, u8 *p, s32 a2, s32 a3);

u8 *func_09AB89E0_game_task(Unk09AC46B0 *self, u8 *p) {
    s32 n;
    u16 i;
    s32 sum;
    u16 lim;
    u8 *r;
    s32 k;

    switch (p[0]) {
    case 0:
        n = p[1];
        lim = (u16)(self->unk322 & 0x1F);
        sum = 0;
        p += 2;
        for (i = 0; i < n; i++) {
            r = func_09AB7628_game_task(self, p, 0x80, 0xFF);
            k = r[2];
            p = r + 3;
            if (k != 0) {
                if ((u8)k == 0xFF) {
                    break;
                }
                sum = (u8)(sum + k);
                if (lim < sum) {
                    break;
                }
            }
        }
        break;
    case 1: case 2: case 3: case 4: case 5: case 6: case 7:
    case 8: case 9: case 10: case 11: case 12: case 13:
        p += 2;
        while (1) {
            r = func_09AB7628_game_task(self, p, 0x80, 0xFF);
            if (r[1] == 0xFF) {
                p = r + 2;
                break;
            }
            p = r + 3;
        }
        break;
    case 0xFF:
        p += 1;
        break;
    }
    return p;
}
