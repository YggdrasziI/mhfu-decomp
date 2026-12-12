/* unit_09B201A0: 0x09B201A0-0x09B203F0, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B201A0_game_task.
 */

/* func_09B201A0_game_task (game_task.ovl, ULES01213) */
typedef int s32;
typedef short s16;
typedef unsigned short u16;
typedef unsigned char u8;
typedef float f32;

typedef struct Vec {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

extern void func_09AC5228_game_task(char *, s32, s32, s32);
extern u16 func_09AC8AF0_game_task(char *, Vec *, Vec *);
extern void func_09ACD460_game_task(char *arg0, void *arg1);
extern void func_09B27728_game_task(char *);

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

void func_09B201A0_game_task(char *p, s32 flag) {
    f32 d;
    Vec v;
    u16 step;
    u16 a;
    f32 f;

    switch (*(u8 *)(p + 0x1D5)) {
    case 0:
        *(u8 *)(p + 0x1D5) += 1;
        if (flag == 0) {
            func_09AC5228_game_task(p, 2, 0, 0);
        } else {
            func_09AC5228_game_task(p, 3, 0, 0);
        }
        break;
    case 1:
        if (*(u8 *)(p + 0x637) != 0) {
            if (*(u8 *)(p + 0x1E8) == 0x42 || *(u8 *)(p + 0x1E8) == 0x49) {
                step = 0x400;
            } else {
                step = 0x40;
            }
            a = func_09AC8AF0_game_task(p, (Vec *)(p + 0x200), (Vec *)(p + 0x5D0)) - *(s32 *)(p + 0x1F4);
            if (flag != 0) {
                a += 0x8000;
            }
            if (a <= 0x8000) {
                if (a < step) {
                    *(s32 *)(p + 0x1F4) += a;
                } else {
                    *(s32 *)(p + 0x1F4) += step;
                }
            } else {
                if (a > 0x10000 - step) {
                    *(s32 *)(p + 0x1F4) += a;
                } else {
                    *(s32 *)(p + 0x1F4) -= step;
                }
            }
        }
        if ((*(u8 *)(p + 0x1E8) == 0x42 || *(u8 *)(p + 0x1E8) == 0x49) &&
            *(u16 *)(p + 0x50A) == 1 && *(u16 *)(p + 0x50C) == 0) {
            dist3((Vec *)(p + 0x5D0), (Vec *)(p + 0x200), &d);
            if (d < 200.0f || --*(s32 *)(p + 0x414) <= 0) {
                func_09B27728_game_task(p);
            }
            break;
        }
        func_09ACD460_game_task(p, &v);
        if (flag != 0) {
            v.z *= -1.0f;
        }
        f = *(f32 *)(p + 0x76C) - v.z;
        *(f32 *)(p + 0x76C) = f;
        if (f <= 0.0f) {
            *(u8 *)(p + 0x1D5) += 1;
            func_09B27728_game_task(p);
        }
        break;
    }
}
