/* unit_09ABF040: 0x09ABF040-0x09ABF2B0, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09ABF040_game_task.
 */
#include "unk_player.h"
#include "unk_objects.h"
#pragma optimize_for_size off

typedef unsigned char u8;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

typedef struct Vec {
    f32 x, y, z, w;
} Vec;

extern "C" {
extern Unk09A4F0C4 *D_09A4F0C4;
extern Unk088CE05C *func_088DCEBC(Unk09A4F0C4 *, s32);
extern s32 func_09AB9FC8_game_task(UnkObj_A *self, u8 id, Vec *out, s32 flag);
extern void func_08865C2C(UnkObj_A *self, Vec *out, u16 idx, Vec *base);
extern u16 func_09AC8AF0_game_task(UnkObj_A *self, Vec *a, Vec *b);
extern u8 *func_09AB7628_game_task(Unk09AC46B0 *self, u8 *p, s32 a2, s32 a3);
extern u8 *func_09AB7758_game_task(Unk09AC46B0 *self, u8 *p);
u8 *func_09ABF040_game_task(Unk09AC46B0 *self, u8 *p);
}

u8 *func_09ABF040_game_task(Unk09AC46B0 *self, u8 *p) {
    Vec a;
    Vec b;
    u8 *r;
    Unk088CE05C *obj;
    s32 i;
    u16 lim;
    u8 n;
    s32 flag;
    s32 flag2;

    switch (*p++) {
    case 0:
        n = *p;
        p += 3;
        flag = 0;
        if (self->unk506 == 1 && self->unk508 == 0 &&
            self->unk504 != 0xFF) {
            obj = func_088DCEBC(D_09A4F0C4, self->unk504);
            if (obj != 0) {
                func_09AB9FC8_game_task(self, ((char *)self)[0x504], &a, 0);
                func_08865C2C(self, &b, obj->unk29A, &a);
                lim = func_09AC8AF0_game_task(self, (Vec *)((char *)self + 0x260), &b) - self->unk1F4;
            } else {
                flag = 1;
            }
        } else {
            flag = 1;
        }
        if ((u8)flag) {
            while (flag) {
                p = func_09AB7628_game_task(self, p, 0x20, 3);
                if ((p[0] == 0x20 && p[1] == 2) || (p[0] == 0x20 && p[1] == 3)) {
                    flag = 0;
                }
                p = func_09AB7758_game_task(self, p);
            }
        } else {
            flag = n;
            for (i = 0; i < flag; i++) {
                if ((u16)(*p++ << 8) >= lim) {
                    break;
                }
                r = func_09AB7628_game_task(self, p, 0x20, 3);
                if ((u32)(r[1] - 2) < 2) {
                    p = r + 2;
                    break;
                }
                p = r + 2;
            }
        }
        break;
    case 1:
        p++;
    case 2:
        flag2 = 1;
        do {
            p = func_09AB7628_game_task(self, p, 0x20, 3);
            if (p[0] == 0x20 && p[1] == 3) {
                flag2 = 0;
            }
            p = func_09AB7758_game_task(self, p);
        } while (flag2);
        break;
    case 3:
        break;
    }
    return p;
}
