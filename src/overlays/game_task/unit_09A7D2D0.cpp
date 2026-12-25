/* unit_09A7D2D0: 0x09A7D2D0-0x09A7D608, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09A7D2D0_game_task.
 */
#include "unk_objects.h"

/* func_09A7D2D0_game_task (game_task.ovl, ULES01213) */
#pragma optimize_for_size off

extern "C" {

typedef int s32;
typedef short s16;
typedef unsigned short u16;
typedef unsigned char u8;
typedef signed char s8;
typedef float f32;

typedef struct Vec {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

extern u8 func_09A85200_game_task(Unk09A652A0 *p, Vec *pos, s32 r, u8 f);
extern u8 func_08864348(UnkObj_A_80 *, s32, float);
extern void func_09A75930_game_task(Unk089BB330 *p, s32 a, s32 b, s32 c);
extern void func_09A77750_game_task(Unk089BB330 *p, u8 a);

static inline void vec_copy(Vec *src, Vec *dst) {
    asm {
        lv.q C000, 0(src)
        sv.q C000, 0(dst)
    }
}

static inline void dist3(Vec *b, Vec *a, f32 *pr) {
    asm {
        lv.q C000, 0(a)
        lv.q C010, 0(b)
        vsub.t C000, C000, C010
        nop
        vdot.t S010, C000, C000
        vsqrt.s S010, S010
        sv.s S010, 0(pr)
    }
}

void func_09A7D2D0_game_task(Unk089BB330 *self) {
    Vec a2, b2, a3, b3;
    f32 d2, d3;
    Vec *t;
    f32 d;
    f32 z = 0.0f;

    switch (self->unk120C) {
    case 0:
        if (self->unk280 != 1) {
            func_09A75930_game_task((Unk089BB330 *)(char *)self, 0x409, 4, 0);
            self->unk280 = 1;
            self->unk120C = 1;
        } else {
            func_09A75930_game_task((Unk089BB330 *)(char *)self, 0x3F6, 4, 0);
            self->unk120C = 2;
        }
        break;
    case 1:
        func_09A85200_game_task(self, (Vec *)(((char *)self->unk1214) + 0x200),
                                (s32)(1024.0f * self->unk11D0), 0);
        if (func_08864348(&self->unk80, 0, 46.0f)) {
            func_09A75930_game_task((Unk089BB330 *)(char *)self, 0x3F6, 4, 0);
            self->unk120C = 2;
        }
        break;
    case 2:
        func_09A85200_game_task(self, (Vec *)(((char *)self->unk1214) + 0x200),
                                (s32)(1024.0f * self->unk11D0), 0);
        t = (Vec *)(((char *)self->unk1214) + 0x200);
        vec_copy((Vec *)((char *)self + 0x200), &a2);
        vec_copy(t, &b2);
        a2.y = 0.0f;
        b2.y = 0.0f;
        dist3(&b2, &a2, &d2);
        d = d2;
        if (self->unk13B6[0] == 15 ||
            !(self->unk2E4 > self->unk41E * (100 - self->unk11EA) / 100)) {
            func_09A75930_game_task((Unk089BB330 *)(char *)self, 0x40A, 4, 0);
            self->unk280 = 0;
            self->unk120C = 4;
        } else if (d <= (f32)(self->unk11F4 + 160)) {
            func_09A75930_game_task((Unk089BB330 *)(char *)self, 0x409, 4, 0x40);
            self->unk120C = 3;
        }
        break;
    case 3:
        t = (Vec *)(((char *)self->unk1214) + 0x200);
        vec_copy((Vec *)((char *)self + 0x200), &a3);
        vec_copy(t, &b3);
        a3.y = z;
        b3.y = z;
        dist3(&b3, &a3, &d3);
        d = d3;
        if (self->unk13B6[0] == 15 ||
            !(self->unk2E4 > self->unk41E * (100 - self->unk11EA) / 100)) {
            func_09A75930_game_task((Unk089BB330 *)(char *)self, 0x40A, 4, 0);
            self->unk280 = 0;
            self->unk120C = 4;
        } else if (d > (f32)(self->unk11F4 + 220)) {
            func_09A75930_game_task((Unk089BB330 *)(char *)self, 0x3F6, 4, 0);
            self->unk120C = 2;
        }
        break;
    case 4:
    default:
        if ((s32)((self->unk80.unk10[0].unk2C & 1) != 0) == 0) {
            func_09A77750_game_task((Unk089BB330 *)(char *)self, 0x11);
        }
        break;
    }
}

}
