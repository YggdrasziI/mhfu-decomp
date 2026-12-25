/* func_09AC3120_game_task (game_task.ovl, ULES01213) */
#include "unk_objects.h"
#include "unk_monsters.h"

typedef int s32;
typedef unsigned int u32;
typedef unsigned char u8;

extern Unk09C121B0 *D_09C121B0_game_task;
extern u8 *func_09AB7628_game_task(Unk09AC46B0 *self, u8 *p, s32 a2, s32 a3);
extern u8 *func_09AB7758_game_task(Unk09AC46B0 *self, u8 *p);

u8 *func_09AC3120_game_task(Unk09AC46B0 *self, u8 *p) {
    s32 n;
    s32 i;

    switch (*p++) {
    case 0:
        n = *p;
        i = 0;
        p += 3;
        if (n > 0) {
            do {
                u8 v = *p++;
                if (D_09C121B0_game_task->unk84 == v) {
                    break;
                }
                if (v < D_09C121B0_game_task->unk84) {
                    p = func_09AB7628_game_task(self, p, 0x94, 3);
                    if ((u32)(p[1] - 2) < 2) {
                        p += 2;
                        break;
                    }
                    p += 2;
                } else {
                    n = 1;
                    do {
                        p = func_09AB7628_game_task(self, p, 0x94, 3);
                        if ((p[0] == 0x94 && p[1] == 2) || (p[0] == 0x94 && p[1] == 3)) {
                            n = 0;
                        }
                        p = func_09AB7758_game_task(self, p);
                    } while (n);
                    break;
                }
            } while (++i < n);
        }
        break;
    case 1:
        p++;
    case 2:
        n = 1;
        do {
            p = func_09AB7628_game_task(self, p, 0x94, 3);
            if (p[0] == 0x94 && p[1] == 3) {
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
