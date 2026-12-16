/* func_09D1BFD0_em40 (em40.ovl, ULES01213) */
#pragma optimize_for_size off

typedef int s32;
typedef unsigned int u32;
typedef unsigned short u16;
typedef unsigned char u8;
typedef float f32;

typedef struct Vec {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

extern char *D_08A631A0;

extern void func_09AD9508(char *);
extern void func_09AB9FC8(char *, u8, Vec *, s32);
extern void func_09AC8690(char *arg0, s32 arg1, u16 arg2, u8 arg3);

static inline void vec_copy(Vec *src, Vec *dst) {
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

    vec_copy(a, &ta);
    vec_copy(b, &tb);
    ta.y = 0.0f;
    tb.y = 0.0f;
    return vec_dist(&ta, &tb);
}


void func_09D1BFD0_em40(char *s, u16 a1, u8 a2) {
    char *w;
    Vec v0;
    Vec v1;
    f32 d;
    f32 r;

    w = s + 0x790;
    *(f32 *)(s + 0x4B0) = 1.0f;
    switch (a1) {
    case 0: case 3: case 5:
        func_09AD9508(s);
        break;
    case 20:
        *(f32 *)(s + 0x4B0) = 1.33f;
        func_09AD9508(s);
        break;
    case 29:
        func_09AD9508(s);
    case 28:
        *(f32 *)(s + 0x4B0) = 1.28f;
        break;
    case 8: case 9: case 10: case 15: case 19: case 21: case 22: case 23:
    case 24: case 25: case 30: case 31: case 34:
        *(u8 *)(w + 0x1A) = 1;
        func_09AD9508(s);
        break;
    case 27:
        *(f32 *)(s + 0x4B0) = 1.25f;
        *(u8 *)(w + 0x1A) = 1;
        func_09AD9508(s);
        break;
    case 4:
        if (*(u8 *)(s + 0x542) == 0xFF) {
            *(s32 *)(s + 0x414) = 0x96;
            *(u8 *)(s + 0x637) = 0;
            break;
        }
        *(u8 *)(s + 0x637) = 1;
        d = dist_xz((Vec *)(s + 0x200), (Vec *)(s + 0x5D0));
        *(f32 *)(s + 0x76C) = d;
        *(s32 *)(s + 0x414) = (s32)(d / 30.0f) + 30;
        break;
    case 7: case 14:
        *(u8 *)(w + 0x1A) = 1;
        if (*(u8 *)(s + 0x6DB) != 0) {
            if ((s32)((*(u32 *)(D_08A631A0 + 0xF7A57C) & 1) != 0) == 0 || (u8)a2 != 0) {
                if (*(u16 *)(s + 0x50A) == 1 && *(u16 *)(s + 0x50C) == 0) {
                    if (*(u8 *)(s + 0x542) == 0xFF) {
                        func_09AD9508(s);
                        break;
                    }
                    func_09AB9FC8(s, *(u8 *)(s + 0x542), &v0, 0);
                    r = ((f32 *)(s + 0x668))[*(u8 *)(s + 0x542)];
                    if (r <= 1000.0f) {
                        if (v0.y <= *(f32 *)(s + 0x204) + 50.0f) {
                            a1 = 8;
                        } else if (v0.y <= *(f32 *)(s + 0x204) + 150.0f) {
                            if (a1 == 7) { a1 = 7; } else { a1 = 14; }
                        } else {
                            if (a1 == 7) { a1 = 9; } else { a1 = 15; }
                        }
                    } else if (r <= 2000.0f) {
                        if (v0.y <= *(f32 *)(s + 0x204) - 150.0f) {
                            a1 = 8;
                        } else if (v0.y <= *(f32 *)(s + 0x204) + 300.0f) {
                            if (a1 == 7) { a1 = 7; } else { a1 = 14; }
                        } else {
                            if (a1 == 7) { a1 = 9; } else { a1 = 15; }
                        }
                    } else {
                        if (v0.y <= *(f32 *)(s + 0x204) - 200.0f) {
                            a1 = 8;
                        } else if (v0.y <= *(f32 *)(s + 0x204) + 400.0f) {
                            if (a1 == 7) { a1 = 7; } else { a1 = 14; }
                        } else {
                            if (a1 == 7) { a1 = 9; } else { a1 = 15; }
                        }
                    }
                }
            }
        }
        func_09AD9508(s);
        break;
    case 16:
        *(f32 *)(s + 0x4B0) = 1.25f;
        *(u8 *)(w + 0x1A) = 1;
        if (*(u8 *)(s + 0x6DB) != 0) {
            if ((s32)((*(u32 *)(D_08A631A0 + 0xF7A57C) & 1) != 0) == 0 || (u8)a2 != 0) {
                if (*(u16 *)(s + 0x50A) == 1 && *(u16 *)(s + 0x50C) == 0) {
                    if (*(u8 *)(s + 0x542) == 0xFF) {
                        func_09AD9508(s);
                        break;
                    }
                    func_09AB9FC8(s, *(u8 *)(s + 0x542), &v1, 0);
                    r = ((f32 *)(s + 0x668))[*(u8 *)(s + 0x542)];
                    if (r <= 1000.0f) {
                        if (v1.y <= *(f32 *)(s + 0x204) + 50.0f) {
                            a1 = 0x10;
                        } else if (v1.y <= *(f32 *)(s + 0x204) + 150.0f) {
                            a1 = 0x1E;
                        } else {
                            a1 = 0x1F;
                        }
                    } else if (r <= 2000.0f) {
                        if (v1.y <= *(f32 *)(s + 0x204) - 150.0f) {
                            a1 = 0x10;
                        } else if (v1.y <= *(f32 *)(s + 0x204) + 300.0f) {
                            a1 = 0x1E;
                        } else {
                            a1 = 0x1F;
                        }
                    } else {
                        if (v1.y <= *(f32 *)(s + 0x204) - 200.0f) {
                            a1 = 0x10;
                        } else if (v1.y <= *(f32 *)(s + 0x204) + 400.0f) {
                            a1 = 0x1E;
                        } else {
                            a1 = 0x1F;
                        }
                    }
                }
            }
        }
        func_09AD9508(s);
        break;
    case 17: case 18:
        *(u8 *)(w + 0x1A) = 1;
        if (*(u8 *)(s + 0x6DB) == 0) goto c1;
        if ((s32)((*(u32 *)(D_08A631A0 + 0xF7A57C) & 1) != 0) != 0 && (u8)a2 == 0) goto c1;
        if (*(u16 *)(s + 0x50A) != 1) goto c1;
        func_09AD9508(s);
        break;
    c1:
        func_09AD9508(s);
        break;
    case 35: case 40:
        *(f32 *)(s + 0x4B0) = 1.28f;
        *(u8 *)(w + 0x1A) = 1;
        if (*(u8 *)(s + 0x6DB) == 0) goto c2;
        if ((s32)((*(u32 *)(D_08A631A0 + 0xF7A57C) & 1) != 0) != 0 && (u8)a2 == 0) goto c2;
        if (*(u16 *)(s + 0x50A) != 1) goto c2;
        func_09AD9508(s);
        break;
    c2:
        func_09AD9508(s);
        break;
    case 36:
        *(f32 *)(s + 0x4B0) = 1.28f;
        *(u8 *)(w + 0x1A) = 1;
        if (*(u8 *)(s + 0x6DB) == 0) goto c3;
        if ((s32)((*(u32 *)(D_08A631A0 + 0xF7A57C) & 1) != 0) != 0 && (u8)a2 == 0) goto c3;
        if (*(u16 *)(s + 0x50A) != 1) goto c3;
        func_09AD9508(s);
        break;
    c3:
        func_09AD9508(s);
        break;
    }
    func_09AC8690(s, 3, a1, a2);
}
