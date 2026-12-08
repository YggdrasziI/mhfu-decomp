/* unit_09AE1850: 0x09AE1850-0x09AE19A0, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AE1850_game_task.
 */

/* func_09AE1850_game_task (game_task.ovl, ULES01213) */
#pragma optimize_for_size off

typedef int s32;
typedef unsigned short u16;
typedef unsigned char u8;
typedef float f32;

typedef struct Vec {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

extern void func_09AC5228_game_task(char *, s32, s32, s32);
extern u16 func_09AC8AF0_game_task(char *, Vec *, Vec *);
extern void func_09ABAEF0_game_task(char *);
extern void func_09AE0AD0_game_task(char *);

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

void func_09AE1850_game_task(char *self) {
    u8 st = *(u8 *)(self + 0x1D5);
    f32 d;
    s32 v, diff, a, step;

    switch (st) {
    case 0:
        *(u8 *)(self + 0x1D5) = st + 1;
        *(u8 *)(self + 0x280) = 0;
        func_09AC5228_game_task(self, 2, 0, 0);
        v = func_09AC8AF0_game_task(self, (Vec *)(self + 0x200), (Vec *)(self + 0x5D0));
        *(s32 *)(self + 0x464) = v;
        *(s32 *)(self + 0x1F4) = v;
        break;
    case 1:
        dist3((Vec *)(self + 0x5D0), (Vec *)(self + 0x200), &d);
        if (d < 200.0f || --*(s32 *)(self + 0x414) <= 0) {
            func_09ABAEF0_game_task(self);
            func_09AE0AD0_game_task(self);
        } else {
            v = *(u16 *)(self + 0x464);
            *(s32 *)(self + 0x464) = v;
            diff = (u16)(v - *(s32 *)(self + 0x1F4));
            step = 0x200;
            if (diff >= 0x8000) {
                a = (u16)-diff;
            } else {
                a = diff;
            }
            if (a < 0x200) {
                step = a;
            }
            if (diff >= 0x8000) {
                *(s32 *)(self + 0x1F4) -= step;
            } else {
                *(s32 *)(self + 0x1F4) += step;
            }
        }
        break;
    }
}
