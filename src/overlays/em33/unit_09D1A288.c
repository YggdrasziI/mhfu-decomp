/* func_09D1A288_em33 (em33.ovl, ULES01213) */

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
extern f32 D_09BCC5A8[];

extern void func_09AD0FA8(char *p);
extern s32 func_0886A58C(char *arg0, char *arg1);
extern void func_09AC8690(char *arg0, s32 arg1, s32 arg2, u8 arg3);
extern void func_09ACC3A0(char *p);
extern void func_09ACC558(char *p);
extern void func_09ACC728(char *p);
extern void func_09ACC7B8(char *p);
extern f32 func_09AD9820(char *s, f32 v);
extern void func_09AD9860(char *s, f32 a, f32 b, u16 flags);
extern void func_09ADA340(char *p);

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

static inline u8 is_clear(char *p) {
    return (*(u8 *)(p + 0x6DB) != 0) ^ 1;
}

void func_09D1A288_em33(char *p, s32 a1, s32 a2, u8 a3) {
    u16 m;
    f32 b;
    f32 d;

    if ((u8)((is_clear(p) != 0) ^ 1) == 1) {
        func_09AD0FA8(p);
    } else if (a3 == 3 || a3 == 4) {
        return;
    }
    switch ((u16)a1) {
    case 0:
        switch ((u16)a2) {
        case 7:
            break;
        case 8:
            func_09ACC3A0(p);
            break;
        case 9:
            func_09ACC558(p);
            break;
        case 10:
            func_09ACC7B8(p);
            break;
        }
        break;
    case 1:
        m = a2;
        switch (m) {
        case 0:
            break;
        case 1:
        case 2:
        case 3:
            b = 100.0f;
            goto call;
        case 9:
        case 10:
        case 14:
            b = 300.0f;
        call:
            func_09AD9860(p, 1000.0f, b, 0);
            if (m == 10 || m == 14) {
                if (*(u16 *)(p + 0x50A) != 1) {
                    d = *(f32 *)(p + 0x76C) - func_09AD9820(p, 300.0f);
                    *(f32 *)(p + 0x76C) = d;
                    if (d <= 0.0f) {
                        *(f32 *)(p + 0x76C) = 0.0f;
                    }
                }
            }
            break;
        case 0x11:
        case 0x14:
        case 0x10:
        case 0x13:
            *(s32 *)(p + 0x4B0) = 0x3F933333;
        case 0xF:
        case 0x12:
            func_09AD9860(p, 900.0f, 500.0f, 2);
            if (*(u16 *)(p + 0x50A) == 0) {
                *(u8 *)(p + 0x637) = 0;
                *(s32 *)(p + 0x414) = (*(u16 *)(p + 0x322) % 120 + 180) / 2;
            } else {
                *(u8 *)(p + 0x637) = 1;
                *(f32 *)(p + 0x76C) = dist_xz((Vec *)(p + 0x200), (Vec *)(p + 0x5D0));
            }
            break;
        }
        break;
    case 2:
    case 3:
    case 6:
        break;
    case 4:
        switch ((u16)a2) {
        case 3:
            func_09ACC728(p);
            break;
        case 5:
            func_09ACC558(p);
            break;
        }
        break;
    case 5:
        if ((u16)a2 == 1) {
            if (func_0886A58C(D_08A62C7C, p) != 0) {
                func_09ADA340(p);
            }
        }
        *(f32 *)(p + 0x4B0) = 1.0f;
        func_09AC8690(p, a1, *(u8 *)(p + 0x299), a3);
        break;
    case 7:
        if (*(u8 *)(p + 0x299) == 0x10) {
            *(f32 *)(p + 0x204) = D_09BCC5A8[*(u16 *)(p + 0x29A)];
            *(u8 *)(p + 0x280) = 0;
            if (*(u16 *)(p + 0x50A) == 0) {
                *(u8 *)(p + 0x637) = 0;
                *(s32 *)(p + 0x414) = (*(u16 *)(p + 0x322) % 120 + 180) / 2;
            } else {
                *(u8 *)(p + 0x637) = 1;
                *(f32 *)(p + 0x76C) = dist_xz((Vec *)(p + 0x200), (Vec *)(p + 0x5D0));
            }
        }
        *(f32 *)(p + 0x4B0) = 1.0f;
        func_09AC8690(p, a1, *(u8 *)(p + 0x299), a3);
        break;
    }
    func_09AC8690(p, a1, a2, a3);
}
