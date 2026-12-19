/* unit_09D1E2C8: module em15 (ULES01213)
 * Bounds (hypothesis): one function, func_09D1E2C8_em15.
 */
#pragma optimize_for_size off

typedef int s32;
typedef short s16;
typedef unsigned short u16;
typedef unsigned char u8;
typedef float f32;

typedef struct Vec {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

extern s32 D_09A4F0C4;

extern void func_08865A9C(char *, s32);
extern char *func_088DCEBC(s32, u8);
extern void func_09AB9FC8(char *, u8, Vec *, s32);
extern void func_09AD9860(char *s, f32 a, f32 b, u16 flags);
extern void func_09AC8690(char *arg0, s32 arg1, s32 arg2, u8 arg3);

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

void func_09D1E2C8_em15(char *p, s32 a1, u8 a2) {
    Vec v;
    f32 d;

    *(f32 *)(p + 0x4B0) = 1.0f;
    switch ((u16)a1) {
    case 2:
    case 10:
    case 15:
    case 16:
        if (*(u8 *)(p + 0x542) == 0xFF) {
            *(s32 *)(p + 0x76C) = 0x451C4000; /* 2500.0f */
            break;
        }
        *(char **)(p + 0x2F4) = func_088DCEBC(D_09A4F0C4, *(u8 *)(p + 0x542));
        func_09AB9FC8(p, *(u8 *)(p + 0x542), &v, 0);
        vec_set((Vec *)(p + 0x5D0), v.x, v.y, v.z, 1.0f);
        d = dist_xz((Vec *)(p + 0x200), (Vec *)(p + 0x5D0));
        *(f32 *)(p + 0x76C) = d;
        if (d > 5000.0f) {
            *(f32 *)(p + 0x76C) = 5000.0f;
        } else if (d < 2500.0f) {
            *(f32 *)(p + 0x76C) = 2500.0f;
        }
        break;
    case 11:
        func_08865A9C(p, 0x20000);
        func_09AD9860(p, 1000.0f, -1000.0f, 0);
        if (*(u16 *)(p + 0x50A) == 0) {
            *(u8 *)(p + 0x637) = 0;
            *(s32 *)(p + 0x414) = (*(u16 *)(p + 0x322) % 120 + 300) / 2;
        } else {
            *(u8 *)(p + 0x637) = 1;
            *(s32 *)(p + 0x414) = (s32)*(f32 *)(p + 0x76C) / 7;
        }
        break;
    case 13:
        *(u8 *)(p + 0x523) = 1;
        break;
    case 0:
    case 1:
    case 3:
    case 4:
    case 5:
    case 6:
    case 7:
    case 8:
    case 9:
    case 12:
    case 14:
        break;
    }
    func_09AC8690(p, 3, a1, a2);
}
