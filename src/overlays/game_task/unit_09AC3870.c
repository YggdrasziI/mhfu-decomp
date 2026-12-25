/* unit_09AC3870: 0x09AC3870-0x09AC3A04, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AC3870_game_task.
 */
#include "unk_objects.h"
#pragma optimize_for_size off
typedef int s32;
typedef signed char s8;
typedef unsigned char u8;

extern u8 *func_09AB7628_game_task(Unk09AC46B0 *self, u8 *p, s32 a2, s32 a3);
extern u8 *func_09AB7758_game_task(Unk09AC46B0 *self, u8 *p);

u8 *func_09AC3870_game_task(Unk09AC46B0 *self, u8 *p) {
    s32 n;
    s32 i;
    s32 c;
    u8 *r;

    switch (*p++) {
    case 0:
        n = p[0];
        p += 3;
        for (i = 0; i < n; i++) {
            c = *p++;
            if (c == 0) {
                break;
            }
            if (c < 0) {
                r = func_09AB7628_game_task(self, p, 0x76, 3);
                if (r[1] == 2 || r[1] == 3) {
                    p = r + 2;
                    break;
                }
                p = r + 2;
            } else {
                n = 1;
                do {
                    r = func_09AB7628_game_task(self, p, 0x76, 3);
                    p = r;
                    if ((r[0] == 0x76 && r[1] == 2) || (r[0] == 0x76 && r[1] == 3)) {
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
            r = func_09AB7628_game_task(self, p, 0x76, 3);
            p = r;
            if (r[0] == 0x76 && r[1] == 3) {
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
