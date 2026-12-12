/* unit_09B203F0: overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B203F0_game_task.
 */

typedef int s32;
typedef unsigned short u16;
typedef unsigned char u8;
typedef float f32;

typedef struct Vec {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

extern void *D_09C18FD0_game_task;

extern void func_09AC5228_game_task(char *, s32, s32, s32);
extern void func_09B65300_game_task(void *, char *, s32);
extern u16 func_09AC8AF0_game_task(char *, Vec *, Vec *);
extern void func_09ACD460_game_task(char *arg0, void *arg1);
extern void func_09B27728_game_task(char *);

static inline void vec_dist(Vec *a, Vec *b, f32 *pr) {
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

void func_09B203F0_game_task(char *p, s32 mode, s32 flag) {
    u16 d;
    Vec v;
    Vec *a;
    Vec *b;
    f32 *pr;
    f32 r;

    switch (*(u8 *)(p + 0x1D5)) {
    case 0:
        (*(u8 *)(p + 0x1D5))++;
        switch (mode) {
        case 0:
            func_09AC5228_game_task(p, 0x2D, 0, 0);
            break;
        case 1:
            func_09AC5228_game_task(p, 0x2E, 0, 0);
            func_09B65300_game_task(D_09C18FD0_game_task, p, 9);
            break;
        case 2:
            func_09AC5228_game_task(p, 0x25, 0, 0);
            func_09B65300_game_task(D_09C18FD0_game_task, p, 0x1B);
            break;
        }
        if (flag == 1) {
            if (*(u8 *)(p + 0x1E8) == 0x42 || *(u8 *)(p + 0x1E8) == 0x49) {
                *(u8 *)(p + 0x769) = 200;
            } else {
                *(u8 *)(p + 0x769) = 10;
            }
        } else {
            if (*(u8 *)(p + 0x1E8) == 0x42 || *(u8 *)(p + 0x1E8) == 0x49) {
                *(u8 *)(p + 0x769) = 100;
            } else {
                *(u8 *)(p + 0x769) = 10;
            }
        }
        break;
    case 1:
        if (*(u8 *)(p + 0x637) != 0) {
            if (*(u8 *)(p + 0x1E8) == 0x42 || *(u8 *)(p + 0x1E8) == 0x49) {
                flag = 0x400;
            } else {
                flag = 0x40;
            }
            d = (u16)(func_09AC8AF0_game_task(p, (Vec *)(p + 0x200), (Vec *)(p + 0x5D0)) - *(s32 *)(p + 0x1F4));
            if (mode != 0) {
                d += 0x8000;
            }
            if (d <= 0x8000) {
                if (d < (u16)flag) {
                    *(s32 *)(p + 0x1F4) += d;
                } else {
                    *(s32 *)(p + 0x1F4) += (u16)flag;
                }
            } else {
                if (0x10000 - (u16)flag < d) {
                    *(s32 *)(p + 0x1F4) += d;
                } else {
                    *(s32 *)(p + 0x1F4) -= (u16)flag;
                }
            }
        }
        if ((*(u8 *)(p + 0x1E8) == 0x42 || *(u8 *)(p + 0x1E8) == 0x49) &&
            *(u16 *)(p + 0x50A) == 1 && *(u16 *)(p + 0x50C) == 0) {
            pr = &r;
            a = (Vec *)(p + 0x200);
            b = (Vec *)(p + 0x5D0);
            vec_dist(a, b, pr);
            if (r < 200.0f ||
                --*(s32 *)(p + 0x414) <= 0) {
                func_09B27728_game_task(p);
            }
        } else {
            func_09ACD460_game_task(p, &v);
            if (mode == 1) {
                v.z *= -1.0f;
            }
            *(f32 *)(p + 0x76C) -= v.z;
            if (*(f32 *)(p + 0x76C) <= 0.0f) {
                (*(u8 *)(p + 0x1D5))++;
                func_09B27728_game_task(p);
            }
        }
        break;
    }
}
