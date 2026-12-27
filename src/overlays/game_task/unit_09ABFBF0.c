/* unit_09ABFBF0: 0x09ABFBF0-0x09ABFD90, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09ABFBF0_game_task.
 */

#pragma optimize_for_size on

#include "unk_objects.h"

typedef unsigned char u8;
typedef int s32;
typedef unsigned int u32;

extern u8 *func_09AB7628_game_task(Unk09AC46B0 *self, u8 *p, s32 a2, s32 a3);
extern u8 *func_09AB7758_game_task(Unk09AC46B0 *self, u8 *p);

u8 *func_09ABFBF0_game_task(Unk09AC46B0 *self, u8 *p) {
    s32 n;
    s32 i;
    s32 flag;
    u8 *r;
    s32 c;

    switch (*p++) {
    case 0:
        n = *p;
        p += 3;
        i = 0;
        if (n > 0) {
            do {
                c = *p++;
                if ((u8)((char *)self)[0x1E8] == c) {
                    goto end;
                }
                if (c < (u8)((char *)self)[0x1E8]) {
                    r = func_09AB7628_game_task(self, p, 0x70, 3);
                    if ((u32)(r[1] - 2) <= 1) {
                        p = r + 2;
                        goto end;
                    }
                    p = r + 2;
                } else {
                    flag = 1;
                    do {
                        p = func_09AB7628_game_task(self, p, 0x70, 3);
                        if ((p[0] == 0x70 && p[1] == 2) || (p[0] == 0x70 && p[1] == 3)) {
                            flag = 0;
                        }
                        p = func_09AB7758_game_task(self, p);
                    } while (flag);
                    goto end;
                }
                i++;
            } while (i < n);
        }
        break;
    case 1:
        p++;
    case 2:
        flag = 1;
        do {
            p = func_09AB7628_game_task(self, p, 0x70, 3);
            if (p[0] == 0x70 && p[1] == 3) {
                flag = 0;
            }
            p = func_09AB7758_game_task(self, p);
        } while (flag);
        break;
    case 3:
        break;
    }
end:
    return p;
}
