/* unit_09B206F8: overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B206F8_game_task.
 */

typedef int s32;
typedef short s16;
typedef unsigned short u16;
typedef unsigned char u8;
typedef float f32;

typedef struct Vec {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

extern u16 func_09AC8AF0_game_task(char *, Vec *, Vec *);
extern void func_09AC5228_game_task(char *, s32, s32, s32);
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

static inline f32 vec_dist(Vec *a, Vec *b) {
    f32 r;
    dist3(b, a, &r);
    return r;
}

static inline f32 vfabs(f32 x) {
    f32 r;
    f32 *pr = &r;
    f32 *px = &x;
    asm {
        lv.s S000, 0(px)
        vabs.s S010, S000
        sv.s S010, 0(pr)
    }
    return r;
}

void func_09B206F8_game_task(char *p, s32 b) {
    Vec buf;
    u16 step;
    u16 ang;
    u16 d;
    s32 cur;

    switch (*(u8 *)(p + 0x1D5)) {
    case 0:
        *(u8 *)(p + 0x1D5) += 1;
        if (b == 0 || b == 2 || b == 4) {
            func_09AC5228_game_task(p, 0x14, 0, 0);
        } else {
            func_09AC5228_game_task(p, 0x16, 0, 0);
        }
        switch (b) {
        case 2:
        case 3:
        case 4:
        case 5:
            if (*(u8 *)(p + 0x1E8) == 0x42 || *(u8 *)(p + 0x1E8) == 0x49) {
                *(u8 *)(p + 0x769) = 200;
            } else {
                *(u8 *)(p + 0x769) = 10;
            }
            break;
        }
        break;
    case 1:
        if (*(u8 *)(p + 0x637) != 0) {
            if (*(u8 *)(p + 0x1E8) == 0x42 || *(u8 *)(p + 0x1E8) == 0x49) {
                step = 0x400;
            } else {
                step = 0x40;
            }
            if (b == 0 || b == 2) {
                ang = func_09AC8AF0_game_task(p, (Vec *)(p + 0x200), (Vec *)(p + 0x5D0)) + 0x4000;
            } else {
                ang = func_09AC8AF0_game_task(p, (Vec *)(p + 0x200), (Vec *)(p + 0x5D0)) + 0xC000;
            }
            cur = *(s32 *)(p + 0x1F4);
            d = ang - cur;
            if (d <= 0x8000) {
                if (d < step) {
                    *(s32 *)(p + 0x1F4) = cur + d;
                } else {
                    *(s32 *)(p + 0x1F4) = cur + step;
                }
            } else {
                if (d > 0x10000 - step) {
                    *(s32 *)(p + 0x1F4) = cur + d;
                } else {
                    *(s32 *)(p + 0x1F4) = cur - step;
                }
            }
        }
        if ((*(u8 *)(p + 0x1E8) == 0x42 || *(u8 *)(p + 0x1E8) == 0x49) &&
            *(u16 *)(p + 0x50A) == 1 && *(u16 *)(p + 0x50C) == 0) {
            if (vec_dist((Vec *)(p + 0x200), (Vec *)(p + 0x5D0)) < 200.0f ||
                --*(s32 *)(p + 0x414) <= 0) {
                func_09B27728_game_task(p);
            }
        } else {
            func_09ACD460_game_task(p, &buf);
            if (b != 0) {
                buf.x *= -1.0f;
            }
            *(f32 *)(p + 0x76C) -= vfabs(buf.x);
            if (*(f32 *)(p + 0x76C) <= 0.0f) {
                *(u8 *)(p + 0x1D5) += 1;
                func_09B27728_game_task(p);
            }
        }
        break;
    }
}
