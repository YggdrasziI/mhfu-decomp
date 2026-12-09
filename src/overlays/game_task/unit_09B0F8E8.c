/* unit_09B0F8E8: overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B0F8E8_game_task.
 * Owns the jump table jtbl_09C0E080_game_task (0x09C0E080, 6 words, cases 0-5 in order).
 * The order of the inline helpers' parameters and their nesting set the
 * registers and stack slots of the VFPU blocks.
 */

typedef int s32;
typedef unsigned int u32;
typedef short s16;
typedef unsigned short u16;
typedef unsigned char u8;
typedef float f32;

typedef struct Vec {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

extern char *D_08A62C7C;

extern void func_08865E40(char *);
extern s32 func_0886A58C(char *arg0, char *arg1);
extern void func_09AC8690_game_task(char *arg0, s32 arg1, s32 arg2, u8 arg3);
extern void func_09ACC3A0_game_task(char *p);
extern void func_09ACC558_game_task(char *p);
extern void func_09ACC728_game_task(char *p);
extern void func_09ACC7B8_game_task(char *p);
extern void func_09AD9860_game_task(char *s, f32 a, f32 b, u16 flags);
extern void func_09ADA340_game_task(char *p);

static inline void vec_copy(Vec *dst, Vec *src) {
    asm {
        lv.q C000, 0(src)
        sv.q C000, 0(dst)
    }
}

static inline f32 vec_dist(Vec *a, Vec *b) {
    f32 r;
    f32 *pr = &r;
    asm {
        lv.q C000, 0(a)
        lv.q C010, 0(b)
        vsub.t C000, C000, C010
        nop
        vdot.t S010, C000, C000
        vsqrt.s S010, S010
        sv.s S010, 0(pr)
    }
    return r;
}

static inline f32 dist_xz(Vec *a, Vec *b) {
    Vec ta;
    Vec tb;

    vec_copy(&ta, a);
    vec_copy(&tb, b);
    ta.y = 0.0f;
    tb.y = 0.0f;
    return vec_dist(&ta, &tb);
}

static inline void vec_copy_from(Vec *src, Vec *dst) {
    asm {
        lv.q C000, 0(src)
        sv.q C000, 0(dst)
    }
}

static inline void vec_dist_p(Vec *a, Vec *b, f32 *pr) {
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

static inline f32 dist_out(Vec *a, Vec *b) {
    f32 r;
    vec_dist_p(a, b, &r);
    return r;
}

static inline f32 dist3(Vec *a, Vec *b) {
    return dist_out(a, b);
}

static inline void vec_sub(Vec *b, Vec *a, Vec *d) {
    asm {
        lv.q C000, 0(a)
        lv.q C010, 0(b)
        vsub.t C000, C000, C010
        sv.q C000, 0(d)
    }
}

static inline void vec_normalize(Vec *v) {
    asm {
        lv.q C000, 0(v)
        vdot.q S010, C000, C000
        vzero.s S011
        vcmp.s ez, S010, S010
        nop
        vrsq.s S010, S010
        vcmovt.s S010, S011, 0
        vpfxd [-1:1],[-1:1],[-1:1],[-1:1]
        vscl.q C000, C000, S010
        sv.q C000, 0(v)
    }
}

void func_09B0F8E8_game_task(char *a0, s32 a1, s32 a2, u8 a3) {
    char *p = a0 + 0x790;
    u16 m;
    Vec dir;

    switch ((u16)a1) {
    case 0:
        switch ((u16)a2) {
        case 3:
            func_09ACC3A0_game_task(a0);
            break;
        case 4:
            func_09ACC558_game_task(a0);
            break;
        }
        break;
    case 1:
        switch ((u16)a2) {
        case 0:
            if (*(u16 *)(a0 + 0x506) == 0) {
                *(u8 *)(a0 + 0x637) = 1;
                vec_copy((Vec *)(a0 + 0x5D0), (Vec *)(p + 0x20));
                *(f32 *)(a0 + 0x76C) = 600.0f + dist_xz((Vec *)(a0 + 0x200), (Vec *)(a0 + 0x5D0));
            } else {
                *(u8 *)(a0 + 0x637) = 1;
                *(f32 *)(a0 + 0x76C) = 600.0f + dist_xz((Vec *)(a0 + 0x200), (Vec *)(a0 + 0x5D0));
                if (*(u16 *)(a0 + 0x50A) == 1 && *(u16 *)(a0 + 0x50C) == 0) {
                    if ((*(f32 *)(a0 + 0x76C) -= 50.0f) <= 0.0f) {
                        *(u8 *)(a0 + 0x4B5) = 1;
                        return;
                    }
                }
            }
            break;
        case 1:
            func_09AD9860_game_task(a0, *(f32 *)(a0 + 0x76C), 50.0f, 2);
            if (*(u16 *)(a0 + 0x506) == 0) {
                *(s32 *)(a0 + 0x414) = (*(u16 *)(a0 + 0x322) % 120 + 90) / 2;
            } else if (*(f32 *)(a0 + 0x76C) <= 0.0f) {
                *(u8 *)(a0 + 0x4B5) = 1;
                return;
            }
            break;
        }
        break;
    case 2:
        m = a2;
        switch (m) {
        case 5:
        case 10:
        case 11:
            func_08865E40(a0);
            if (*(u16 *)(a0 + 0x506) == 0) {
                *(u8 *)(a0 + 0x637) = 0;
                *(s32 *)(a0 + 0x414) = (*(u16 *)(a0 + 0x322) % 120 + 90) / 2;
                break;
            }
            *(u8 *)(a0 + 0x637) = 1;
            if (*(u8 *)(a0 + 0x1E8) != 0x50) {
                *(f32 *)(a0 + 0x5D4) += 20.0f;
            }
            if (m == 10) {
                char *t = *(char **)(a0 + 0x5C4);
                if (t != 0) {
                    vec_copy_from((Vec *)(t + 0x200), (Vec *)(a0 + 0x5D0));
                }
                func_09AD9860_game_task(a0, *(f32 *)(a0 + 0x76C), 100.0f, 10);
            } else {
                func_09AD9860_game_task(a0, *(f32 *)(a0 + 0x76C), 5.0f, 10);
                if (*(u16 *)(a0 + 0x50A) == 1 && *(u16 *)(a0 + 0x50C) == 0
                    && *(f32 *)(a0 + 0x76C) <= 0.0f) {
                    *(u8 *)(a0 + 0x4B5) = 1;
                    return;
                }
            }
            vec_sub((Vec *)(a0 + 0x200), (Vec *)(a0 + 0x5D0), &dir);
            vec_normalize(&dir);
            if ((u16)a2 == 10 || (u16)a2 == 11) {
                *(f32 *)(a0 + 0x240) = 30.0f * dir.x;
                *(f32 *)(a0 + 0x244) = 30.0f * dir.y;
                *(f32 *)(a0 + 0x248) = 30.0f * dir.z;
            } else {
                *(f32 *)(a0 + 0x240) = 10.0f * dir.x;
                *(f32 *)(a0 + 0x244) = 10.0f * dir.y;
                *(f32 *)(a0 + 0x248) = 10.0f * dir.z;
            }
            break;
        case 8:
            if (*(u16 *)(a0 + 0x506) == 0) {
                *(u8 *)(a0 + 0x637) = 0;
            } else {
                *(u8 *)(a0 + 0x637) = 1;
            }
            break;
        case 9:
            func_08865E40(a0);
            vec_copy((Vec *)(a0 + 0x5D0), (Vec *)(p + 0x20));
            *(f32 *)(a0 + 0x5D4) += 20.0f;
            *(f32 *)(a0 + 0x76C) = dist3((Vec *)(a0 + 0x200), (Vec *)(a0 + 0x5D0));
            *(s32 *)(a0 + 0x240) = 0;
            *(s32 *)(a0 + 0x244) = 0;
            *(f32 *)(a0 + 0x248) = 10.0f;
            break;
        case 14:
            *(u32 *)(a0 + 0x638) &= ~0x8000;
            break;
        case 15:
            *(u32 *)(a0 + 0x638) |= 0x8000;
            break;
        }
        break;
    case 3:
        switch ((u16)a2) {
        case 3:
            func_09AD9860_game_task(a0, *(f32 *)(a0 + 0x76C), -100.0f, 2);
            if (*(u16 *)(a0 + 0x506) == 0) {
                *(s32 *)(a0 + 0x414) = (*(u16 *)(a0 + 0x322) % 120 + 90) / 2;
            } else if (*(f32 *)(a0 + 0x76C) <= 0.0f) {
                *(u8 *)(a0 + 0x4B5) = 1;
                return;
            }
            break;
        }
        break;
    case 4:
        switch ((u16)a2) {
        case 6:
            func_09ACC728_game_task(a0);
            break;
        case 7:
            func_09ACC7B8_game_task(a0);
            break;
        }
        break;
    case 5:
        if ((u16)a2 == 2) {
            if (func_0886A58C(D_08A62C7C, a0) != 0) {
                func_09ADA340_game_task(a0);
            }
        }
        break;
    }
    func_09AC8690_game_task(a0, a1, a2, a3);
}
