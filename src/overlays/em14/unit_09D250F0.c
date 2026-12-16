/* func_09D250F0_em14 (em14.ovl, ULES01213) */
#pragma optimize_for_size off
typedef int s32;
typedef unsigned char u8;
typedef signed char s8;
typedef short s16;
typedef unsigned short u16;
typedef float f32;

typedef struct Vec {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

extern char *D_089CC438;
extern void func_09AD8638(char *);
extern u16 func_09AC8AF0(char *, Vec *, Vec *);
extern void func_09AC5228(char *, s32, s32, s32);
extern void func_09D26CA0_em14(char *arg0, s32 arg1, s32 arg2);
extern s32 func_08864408(char *, s32, f32);
extern u8 func_0884FB38(char *, s32);
extern void func_09D1FAB0_em14(char *);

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

void func_09D250F0_em14(char *p) {
    f32 d;

    *(u8 *)(p + 0x4B4) = 5;
    *(s16 *)(p + 0x35E) = 5;
    switch (*(u8 *)(p + 0x1D5)) {
    case 0:
        func_09AD8638(p);
        (*(u8 *)(p + 0x1D5))++;
        *(u8 *)(p + 0x280) = 4;
        *(f32 *)(p + 0x200) = 8492.0f;
        *(f32 *)(p + 0x204) = 50.0f;
        *(f32 *)(p + 0x208) = 5247.0f;
        *(f32 *)(p + 0x5D0) = 6040.0f;
        *(f32 *)(p + 0x5D4) = 50.0f;
        *(f32 *)(p + 0x5D8) = 8236.0f;
        *(s32 *)(p + 0x1F0) = 0;
        *(s32 *)(p + 0x1F4) = func_09AC8AF0(p, (Vec *)(p + 0x200), (Vec *)(p + 0x5D0));
        *(s32 *)(p + 0x1F8) = 0;
        func_09AC5228(p, 1, 0, 0);
        *(s32 *)(p + 0x414) = 500;
        break;
    case 1:
        if ((s32)((*(u16 *)(p + 0xBC) & 1) != 0) == 0) {
            (*(u8 *)(p + 0x1D5))++;
            *(u8 *)(p + 0x280) = 4;
            *(f32 *)(p + 0x5D0) = 5237.0f;
            *(f32 *)(p + 0x5D4) = 50.0f;
            *(f32 *)(p + 0x5D8) = 10800.0f;
            *(s32 *)(p + 0x1F4) = func_09AC8AF0(p, (Vec *)(p + 0x200), (Vec *)(p + 0x5D0));
            *(s32 *)(p + 0x414) = 300;
            func_09AC5228(p, 0x11, 0, 100);
        }
        break;
    case 2:
        d = dist_xz((Vec *)(p + 0x200), (Vec *)(p + 0x5D0));
        if ((*(s32 *)(p + 0x414) & 7) == 0) {
            func_09D26CA0_em14(p, 0x22, 0x23);
        }
        if (--*(s32 *)(p + 0x414) <= 0 || d <= 200.0f) {
            (*(u8 *)(p + 0x1D5))++;
            func_09AC5228(p, 0x68, 0, 0);
        }
        break;
    case 3:
        if (*(s8 *)(p + 0xBE) != 0) {
            *(u8 *)(p + 0x280) = 4;
        } else {
            *(u8 *)(p + 0x280) = 0;
            if (func_08864408(p + 0x80, 0, 100.0f) == 0) {
                *(u8 *)(p + 0x575) = 2;
                *(u8 *)(p + 0x276) = 2;
            }
        }
        if ((s32)((*(u16 *)(p + 0xBC) & 1) != 0) == 0) {
            (*(u8 *)(p + 0x1D5))++;
            func_09AC5228(p, 0x6F, 0, 0);
        }
        break;
    case 4:
        if ((s32)((*(u16 *)(p + 0xBC) & 1) != 0) == 0) {
            (*(u8 *)(p + 0x1D5))++;
            *(f32 *)(p + 0x200) = 7100.0f;
            *(f32 *)(p + 0x204) = 50.0f;
            *(f32 *)(p + 0x208) = 13545.0f;
            *(f32 *)(p + 0x5D0) = 10000.0f;
            *(f32 *)(p + 0x5D4) = 50.0f;
            *(f32 *)(p + 0x5D8) = 9100.0f;
            *(s32 *)(p + 0x1F4) = func_09AC8AF0(p, (Vec *)(p + 0x200), (Vec *)(p + 0x5D0));
            func_09AC5228(p, 0x11, 0, 0);
        }
        break;
    case 5:
        d = dist_xz((Vec *)(p + 0x200), (Vec *)(p + 0x5D0));
        if (--*(s32 *)(p + 0x414) <= 0 || d <= 200.0f) {
            (*(u8 *)(p + 0x1D5))++;
            func_09AC5228(p, 1, 0, 0);
        }
        break;
    case 6:
        if (func_0884FB38(D_089CC438, 0x154) == 1) {
            (*(u8 *)(p + 0x1D5))++;
            func_09D1FAB0_em14(p);
        }
        break;
    }
}
