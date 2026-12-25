/* unit_09AC3698: overlay game_task.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09AC3698_game_task.
 */
#include "unk_objects.h"

/* func_09AC3698_game_task: handles one selection command of a byte stream for
 * an object; returns the stream position after it. VObj is a placeholder class
 * (virtual call at vtable offset 0xDC). Names are hypotheses read from the code.
 */
typedef int s32;
typedef unsigned char u8;

extern "C" u8 *func_09AB7628_game_task(char *self, u8 *p, s32 a2, s32 a3);
extern "C" u8 *func_09AB7758_game_task(char *self, u8 *p);

#pragma optimize_for_size off
extern "C" u8 *func_09AC3698_game_task(Unk09AC46B0 *self, u8 *p) {
    u8 n;
    u8 idx;
    u8 v;
    s32 i;
    s32 flag;
    u8 *r;

    switch (*p++) {
    case 0:
        n = p[0];
        idx = ((Unk09AC46B0 *)(char *)self)->vfunc_DC(p[1]);
        p += 4;
        for (i = 0; i < n; i++) {
            v = *p++;
            if (idx == v) {
                break;
            }
            if (v < idx) {
                r = func_09AB7628_game_task((char *)self, p, 0x79, 3);
                if ((unsigned int)(r[1] - 2) < 2) {
                    p = r + 2;
                    break;
                }
                p = r + 2;
            } else {
                flag = 1;
                do {
                    p = func_09AB7628_game_task((char *)self, p, 0x79, 3);
                    if ((p[0] == 0x79 && p[1] == 2) || (p[0] == 0x79 && p[1] == 3)) {
                        flag = 0;
                    }
                    p = func_09AB7758_game_task((char *)self, p);
                } while (flag);
                break;
            }
        }
        break;
    case 1:
        p++;
    case 2:
        flag = 1;
        do {
            p = func_09AB7628_game_task((char *)self, p, 0x79, 3);
            if (p[0] == 0x79 && p[1] == 3) {
                flag = 0;
            }
            p = func_09AB7758_game_task((char *)self, p);
        } while (flag);
        break;
    case 3:
        break;
    }
    return p;
}
