/* func_09D1C188_em20 (em20.ovl, ULES01213) */
#pragma optimize_for_size off

typedef int s32;
typedef unsigned short u16;
typedef unsigned char u8;
typedef float f32;

typedef struct Vec {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

extern s32 D_09A4F0C4;

extern void func_09AD9508(char *);
extern char *func_088DCEBC(s32, s32);
extern void func_09AB9FC8(char *, u8, Vec *, s32);
extern void func_09D25288_em20(char *);
extern void func_09AC8690(char *arg0, s32 arg1, u16 arg2, u8 arg3);

static inline void vec_set(Vec *dst, f32 x, f32 y, f32 z, f32 w) {
    f32 *px = &x;
    f32 *py = &y;
    f32 *pz = &z;
    f32 *pw = &w;
    asm {
        lv.s S000, 0(px)
        lv.s S001, 0(py)
        lv.s S002, 0(pz)
        lv.s S003, 0(pw)
        sv.q C000, 0(dst)
    }
}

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


void func_09D1C188_em20(char *s, u16 a1, u8 a2) {
    char *p;
    Vec v;
    f32 d;

    *(f32 *)(s + 0x4B0) = 1.0f;
    switch (a1) {
    case 0: case 1: case 10: case 11:
    case 23: case 24: case 25: case 26: case 27: case 28:
    case 33: case 34: case 35: case 36: case 37: case 38: case 39: case 40:
    case 46: case 47: case 48: case 49: case 50: case 51: case 52: case 53:
    case 57: case 58: case 59:
        func_09AD9508(s);
        break;
    case 41: case 42: case 43: case 44: case 45:
    case 54: case 55: case 56:
        if (*(u16 *)(s + 0x274) < 0x33) {
            a1 += 5;
        }
        func_09AD9508(s);
        break;
    case 4: case 9:
        *(s32 *)(s + 0x414) = 0x708;
        break;
    case 2:
        func_09AD9508(s);
        p = func_088DCEBC(D_09A4F0C4, *(u8 *)(s + 0x542));
        if (p == 0) {
            *(s32 *)(s + 0x76C) = 0x451C4000;
            break;
        }
        *(char **)(s + 0x2F4) = p;
        func_09AB9FC8(s, *(u8 *)(s + 0x542), &v, 0);
        vec_set((Vec *)(s + 0x5D0), v.x, v.y, v.z, 1.0f);
        d = dist_xz((Vec *)(s + 0x200), (Vec *)(s + 0x5D0));
        *(f32 *)(s + 0x76C) = d;
        if (d > 5000.0f) {
            *(f32 *)(s + 0x76C) = 5000.0f;
        } else if (d < 2500.0f) {
            *(f32 *)(s + 0x76C) = 2500.0f;
        }
        break;
    case 8: case 21:
        if (*(u8 *)(s + 0x6DB) != 0) {
            func_09D25288_em20(s);
            *(s32 *)(s + 0x414) = 1.5f * dist_xz((Vec *)(s + 0x200), (Vec *)(s + 0x5D0)) / 50.0f;
        }
        break;
    case 60:
        if (*(u16 *)(s + 0x274) < 0x33) {
            a1 += 1;
        }
    case 18: case 61:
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
    }
    func_09AC8690(s, 3, a1, a2);
}
