/* unit_09AC1A20: overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AC1A20_game_task.
 */
#include "unk_objects.h"

/* func_09AC1A20_game_task (game_task.ovl, ULES01213)
 *
 * Handles one command of a byte stream for an object; returns the stream
 * position after it. Names are hypotheses read from the code.
 */

typedef int s32;
typedef unsigned char u8;

extern u8 *func_09AB7628_game_task(Unk09AC46B0 *self, u8 *p, s32 a2, s32 a3);
extern u8 *func_09AB7758_game_task(Unk09AC46B0 *self, u8 *p);

u8 *func_09AC1A20_game_task(Unk09AC46B0 *self, u8 *p) {
    s32 n;
    s32 i;
    s32 c;
    s32 flag;

    switch (*p++) {
    case 0:
        n = p[0];
        i = 0;
        p += 3;
        if (n > 0) {
            do {
                c = *p++;
                if (self->unk5F3 == c) {
                    break;
                }
                if (c < self->unk5F3) {
                    p = func_09AB7628_game_task(self, p, 0x56, 3);
                    if (p[1] == 2 || p[1] == 3) {
                        p += 2;
                        break;
                    }
                    p += 2;
                } else {
                    flag = 1;
                    do {
                        p = func_09AB7628_game_task(self, p, 0x56, 3);
                        if ((p[0] == 0x56 && p[1] == 2) ||
                            (p[0] == 0x56 && p[1] == 3)) {
                            flag = 0;
                        }
                        p = func_09AB7758_game_task(self, p);
                    } while (flag);
                    break;
                }
            } while (++i < n);
        }
        break;
    case 1:
        p++;
    case 2:
        flag = 1;
        do {
            p = func_09AB7628_game_task(self, p, 0x56, 3);
            if (p[0] == 0x56 && p[1] == 3) {
                flag = 0;
            }
            p = func_09AB7758_game_task(self, p);
        } while (flag);
        break;
    case 3:
        break;
    }
    return p;
}
