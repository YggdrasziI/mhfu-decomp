/* unit_09AC0A70: overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AC0A70_game_task.
 */
#include "unk_objects.h"
#pragma optimize_for_size off
typedef int s32;
typedef signed char s8;
typedef unsigned short u16;
typedef unsigned char u8;
typedef float f32;

typedef struct Vec {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

extern u8 *func_09AB7628_game_task(char *, u8 *, s32, s32);
extern u8 *func_09AB7758_game_task(char *, u8 *);
extern u8 *func_09AB8938_game_task(char *, u8 *, s32);
extern void func_09AB9070_game_task(UnkObj_A *, Vec *);
extern u16 func_09AC8AF0_game_task(UnkObj_A *, Vec *, Vec *);

u8 *func_09AC0A70_game_task(char *self, u8 *p) {
    s8 a;
    u16 lim;
    s32 hit;
    u16 d;

    switch (*p++) {
    case 0:
        func_09AB9070_game_task((UnkObj_A *)self, (Vec *)(self + 0x5D0));
        a = *p++;
        lim = (u16)(s32)(0.5f + 65536.0f * (f32)a / 360.0f);
        hit = 0;
        d = func_09AC8AF0_game_task((UnkObj_A *)self, (Vec *)(self + 0x200), (Vec *)(self + 0x5D0)) -
            *(s32 *)(self + 0x1F4);
        if (d > 0x8000) {
            d = 0x10000 - d;
        }
        if (lim > d && lim < 0x4000) {
            hit = 1;
        }
        if (hit == 0) {
            if (p[0] == 0x69 && p[1] == 1) {
                p = func_09AB7758_game_task(self, p);
                if (p[0] == 0x69 && p[1] == 2) {
                    p = func_09AB7758_game_task(self, p);
                } else {
                    p = func_09AB7758_game_task(self, func_09AB7628_game_task(self, p, 0x69, 2));
                }
            }
        } else {
            while (1) {
                if (p[0] == 0x69 && p[1] == 1) {
                    break;
                }
                if (p[0] == 0x69 && p[1] == 2) {
                    break;
                }
                p = func_09AB7628_game_task(self, p, 0x69, 2);
            }
            p = func_09AB7758_game_task(self, p);
            if (p[0] == 0x69 && p[1] == 2) {
                p = func_09AB7758_game_task(self, p);
            }
        }
        break;
    case 1:
        p = func_09AB8938_game_task(self, p, 0x69);
        break;
    case 2:
        break;
    }
    return p;
}
