/* unit_09A7D2D0: 0x09A7D2D0-0x09A7D608, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09A7D2D0_game_task.
 */
#include "unk_objects.h"

/* func_09A7D2D0_game_task (game_task.ovl, ULES01213) */
#pragma optimize_for_size off

typedef int s32;
typedef short s16;
typedef unsigned short u16;
typedef unsigned char u8;
typedef signed char s8;
typedef float f32;

typedef struct Vec {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

extern s32 func_09A85200_game_task(char *p, Vec *pos, s32 r, u8 f);
extern u8 func_08864348(char *, s32, float);
extern void func_09A75930_game_task(Unk09A652A0 *p, s32 a, s32 b, s32 c);
extern void func_09A77750_game_task(Unk09A652A0 *p, u8 a);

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

void func_09A7D2D0_game_task(char *self) {
    Vec a2, b2, a3, b3;
    f32 d2, d3;
    Vec *t;
    f32 d;
    f32 z = 0.0f;

    switch (*(u8 *)(self + 0x120C)) {
    case 0:
        if (*(u8 *)(self + 0x280) != 1) {
            func_09A75930_game_task((Unk09A652A0 *)self, 0x409, 4, 0);
            *(u8 *)(self + 0x280) = 1;
            *(u8 *)(self + 0x120C) = 1;
        } else {
            func_09A75930_game_task((Unk09A652A0 *)self, 0x3F6, 4, 0);
            *(u8 *)(self + 0x120C) = 2;
        }
        break;
    case 1:
        func_09A85200_game_task(self, (Vec *)(*(char **)(self + 0x1214) + 0x200),
                                (s32)(1024.0f * *(f32 *)(self + 0x11D0)), 0);
        if (func_08864348(self + 0x80, 0, 46.0f)) {
            func_09A75930_game_task((Unk09A652A0 *)self, 0x3F6, 4, 0);
            *(u8 *)(self + 0x120C) = 2;
        }
        break;
    case 2:
        func_09A85200_game_task(self, (Vec *)(*(char **)(self + 0x1214) + 0x200),
                                (s32)(1024.0f * *(f32 *)(self + 0x11D0)), 0);
        t = (Vec *)(*(char **)(self + 0x1214) + 0x200);
        vec_copy((Vec *)(self + 0x200), &a2);
        vec_copy(t, &b2);
        a2.y = 0.0f;
        b2.y = 0.0f;
        dist3(&b2, &a2, &d2);
        d = d2;
        if (*(s16 *)(self + 0x13B6) == 15 ||
            !(*(s16 *)(self + 0x2E4) > *(s16 *)(self + 0x41E) * (100 - *(s8 *)(self + 0x11EA)) / 100)) {
            func_09A75930_game_task((Unk09A652A0 *)self, 0x40A, 4, 0);
            *(u8 *)(self + 0x280) = 0;
            *(u8 *)(self + 0x120C) = 4;
        } else if (d <= (f32)(*(s32 *)(self + 0x11F4) + 160)) {
            func_09A75930_game_task((Unk09A652A0 *)self, 0x409, 4, 0x40);
            *(u8 *)(self + 0x120C) = 3;
        }
        break;
    case 3:
        t = (Vec *)(*(char **)(self + 0x1214) + 0x200);
        vec_copy((Vec *)(self + 0x200), &a3);
        vec_copy(t, &b3);
        a3.y = z;
        b3.y = z;
        dist3(&b3, &a3, &d3);
        d = d3;
        if (*(s16 *)(self + 0x13B6) == 15 ||
            !(*(s16 *)(self + 0x2E4) > *(s16 *)(self + 0x41E) * (100 - *(s8 *)(self + 0x11EA)) / 100)) {
            func_09A75930_game_task((Unk09A652A0 *)self, 0x40A, 4, 0);
            *(u8 *)(self + 0x280) = 0;
            *(u8 *)(self + 0x120C) = 4;
        } else if (d > (f32)(*(s32 *)(self + 0x11F4) + 220)) {
            func_09A75930_game_task((Unk09A652A0 *)self, 0x3F6, 4, 0);
            *(u8 *)(self + 0x120C) = 2;
        }
        break;
    case 4:
    default:
        if ((s32)((*(u16 *)(self + 0xBC) & 1) != 0) == 0) {
            func_09A77750_game_task((Unk09A652A0 *)self, 0x11);
        }
        break;
    }
}
