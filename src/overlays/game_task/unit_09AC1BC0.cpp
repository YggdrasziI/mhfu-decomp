/* unit_09AC1BC0: 0x09AC1BC0-0x09AC1D88, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AC1BC0_game_task.
 */
#include "unk_objects.h"

/* func_09AC1BC0_game_task (game_task.ovl, ULES01213) */
#pragma optimize_for_size off
typedef int s32;
typedef signed char s8;
typedef unsigned char u8;
typedef unsigned int u32;

extern "C" {
extern s32 func_09AD82C8_game_task(UnkObj_A *p);
extern u8 *func_09AB7628_game_task(Unk09AC46B0 *self, u8 *p, s32 a2, s32 a3);
extern u8 *func_09AB7758_game_task(Unk09AC46B0 *self, u8 *p);
u8 *func_09AC1BC0_game_task(Unk09AC46B0 *self, u8 *p);
}

u8 *func_09AC1BC0_game_task(Unk09AC46B0 *self, u8 *p) {
    s32 flag;
    s8 cnt;
    s32 i;
    s8 v;
    s8 c;
    u8 *q;

    switch (*p++) {
    case 0:
        cnt = *p;
        p += 3;
        v = func_09AD82C8_game_task(self);
        for (i = 0; i < cnt; i++) {
            c = *p++;
            if (v == c) {
                break;
            }
            if (c < v) {
                q = func_09AB7628_game_task(self, p, 0x57, 3);
                if ((u32)(q[1] - 2) < 2) {
                    p = q + 2;
                    break;
                }
                p = q + 2;
            } else {
                flag = 1;
                do {
                    p = func_09AB7628_game_task(self, p, 0x57, 3);
                    if ((p[0] == 0x57 && p[1] == 2) || (p[0] == 0x57 && p[1] == 3)) {
                        flag = 0;
                    }
                    p = func_09AB7758_game_task(self, p);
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
            q = func_09AB7628_game_task(self, p, 0x57, 3);
            if (q[0] == 0x57 && q[1] == 3) {
                flag = 0;
            }
            p = func_09AB7758_game_task(self, q);
        } while (flag);
        break;
    case 3:
        break;
    }
    return p;
}
