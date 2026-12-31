/* func_09AC3CD0_game_task (game_task.ovl, ULES01213) */
#include "unk_objects.h"
#include "unk_game.h"

typedef int s32;
typedef unsigned int u32;
typedef unsigned short u16;
typedef unsigned char u8;

extern Unk089CC438 *D_089CC438;
extern u16 D_09CE4808_game_sub[];
extern u8 *func_09AB7628_game_task(Unk09AC46B0 *self, u8 *p, s32 a2, s32 a3);
extern u8 *func_09AB7758_game_task(Unk09AC46B0 *self, u8 *p);

static inline u8 map_id(u8 b) {
    u16 v = D_09CE4808_game_sub[b];
    return v != 0xFFFF ? v : b;
}

u8 *func_09AC3CD0_game_task(Unk09AC46B0 *self, u8 *p) {
    s32 n;
    s32 i;
    u8 cur;
    s32 flag;

    switch (*p++) {
    case 0:
        cur = map_id(D_089CC438->unk6AF10);
        n = *p;
        i = 0;
        p += 3;
        if (n > 0) {
            do {
                u8 v = map_id(*p++);
                if (cur == v) {
                    break;
                }
                if (v < cur) {
                    p = func_09AB7628_game_task(self, p, 0x7A, 3);
                    if ((u32)(p[1] - 2) < 2) {
                        p += 2;
                        break;
                    }
                    p += 2;
                } else {
                    flag = 1;
                    do {
                        p = func_09AB7628_game_task(self, p, 0x7A, 3);
                        if ((p[0] == 0x7A && p[1] == 2) || (p[0] == 0x7A && p[1] == 3)) {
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
            p = func_09AB7628_game_task(self, p, 0x7A, 3);
            if (p[0] == 0x7A && p[1] == 3) {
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
