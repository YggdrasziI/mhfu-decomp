/* unit_09AD9B50: 0x09AD9B50-0x09AD9CD8, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AD9B50_game_task.
 */
#include "unk_player.h"
#include "unk_objects.h"

typedef int s32;
typedef unsigned short u16;
typedef unsigned char u8;
typedef float f32;

typedef struct Vec {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

extern "C" {
extern Unk09A4F0C4 *D_09A4F0C4;

extern Unk088CE05C *func_088DCEBC(Unk09A4F0C4 *, s32);
extern s32 func_09AB9FC8_game_task(UnkObj_A *self, u8 id, Vec *out, s32 flag);
extern void func_08865C2C(UnkObj_A *self, Vec *out, u16 idx, Vec *base);
extern u16 func_09AC8AF0_game_task(UnkObj_A *self, Vec *a, Vec *b);
u8 func_09AD9B50_game_task(Unk09AC46B0 *self, u16 step, u8 flags);
}

u8 func_09AD9B50_game_task(Unk09AC46B0 *self, u16 step, u8 flags) {
    Vec src;
    Vec dst;
    Unk088CE05C *obj;
    u16 ang;
    u16 d;
    s32 cur;
    u8 ret;

    ret = 0;
    if (flags & 1) {
        if (self->unk50A == 0) {
            return 1;
        }
    }
    if (flags & 2) {
        if (self->unk542 == 0xFF) {
            return 1;
        }
        obj = func_088DCEBC(D_09A4F0C4, self->unk542);
        if (obj == 0) {
            return 1;
        }
        func_09AB9FC8_game_task(self, self->unk542, &src, 0);
        func_08865C2C(self, &dst, obj->unk29A, &src);
        ang = func_09AC8AF0_game_task(self, (Vec *)&self->unk260, &dst);
    } else {
        ang = func_09AC8AF0_game_task(self, (Vec *)&self->unk200, (Vec *)&self->unk5D0);
    }
    if (flags & 4) {
        ang += 0x8000;
    }
    cur = self->unk1F4;
    d = ang - cur;
    if (d <= 0x8000) {
        if (d < step) {
            self->unk1F4 = cur + d;
            ret = 1;
        } else {
            self->unk1F4 = cur + step;
        }
    } else {
        if (d > 0x10000 - step) {
            self->unk1F4 = cur + d;
            ret = 1;
        } else {
            self->unk1F4 = cur - step;
        }
    }
    self->unk1F4 = *(u16 *)&self->unk1F4;
    return ret;
}
