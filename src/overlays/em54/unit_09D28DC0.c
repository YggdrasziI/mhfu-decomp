/* unit_09D28DC0: module em54 (ULES01213)
 * Bounds (hypothesis): one function, func_09D28DC0_em54.
 */
#pragma optimize_for_size off

typedef int s32;
typedef short s16;
typedef unsigned char u8;
typedef unsigned short u16;
typedef float f32;

typedef struct Vec {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

extern char *D_089CC438;
extern u8 func_0884FB38(char *, s32);
extern void func_08865E40(char *);
extern void func_09AC5228(char *, s32, s32, s32);
extern void func_09AD8638(char *);
extern void func_09D211F8_em54(char *, s32, s32);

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

void func_09D28DC0_em54(char *p) {
    f32 d;

    *(u8 *)(p + 0x4B4) = 5;
    *(s16 *)(p + 0x35E) = 5;
    switch (*(u8 *)(p + 0x1D5)) {
    case 0:
        *(u8 *)(p + 0x1D5) += 1;
        func_09AD8638(p);
        *(s32 *)(p + 0x410) &= ~2;
        *(u8 *)(p + 0x280) = 0;
        func_09AC5228(p, 1, 0, 0);
        *(s32 *)(p + 0x414) = 270;
        func_08865E40(p);
        *(f32 *)(p + 0x200) = 9344.0f;
        *(f32 *)(p + 0x204) = 305.0f;
        *(f32 *)(p + 0x208) = 9973.0f;
        *(s32 *)(p + 0x1F4) = 0xa400;
        *(f32 *)(p + 0x5D0) = 8061.0f;
        *(f32 *)(p + 0x5D4) = 314.0f;
        *(f32 *)(p + 0x5D8) = 8920.0f;
        break;
    case 1:
        if (--*(s32 *)(p + 0x414) <= 0) {
            *(u8 *)(p + 0x1D5) += 1;
            func_09AC5228(p, 2, 0, 0);
            *(s32 *)(p + 0x414) = 1800;
        }
        break;
    case 2:
        d = dist_xz((Vec *)(p + 0x200), (Vec *)(p + 0x5D0));
        if (--*(s32 *)(p + 0x414) <= 0 || d <= 100.0f) {
            *(u8 *)(p + 0x1D5) += 1;
            func_09AC5228(p, 2, 0, 0);
            *(s32 *)(p + 0x414) = 1800;
            *(f32 *)(p + 0x200) = 12338.0f;
            *(f32 *)(p + 0x204) = 291.0f;
            *(f32 *)(p + 0x208) = 11023.0f;
            *(s32 *)(p + 0x1F4) = 0xb000;
            *(f32 *)(p + 0x5D0) = 9100.0f;
            *(f32 *)(p + 0x5D4) = 310.0f;
            *(f32 *)(p + 0x5D8) = 9683.0f;
        }
        break;
    case 3:
        d = dist_xz((Vec *)(p + 0x200), (Vec *)(p + 0x5D0));
        if (--*(s32 *)(p + 0x414) <= 0 || d <= 100.0f) {
            *(u8 *)(p + 0x1D5) += 1;
            func_09AC5228(p, 0x22, 0, 0);
        }
        break;
    case 4:
        if ((s32)((*(u16 *)(p + 0xBC) & 1) != 0) == 0) {
            *(u8 *)(p + 0x1D5) += 1;
            func_09AC5228(p, 0x20, 0, 0);
            *(s32 *)(p + 0x1F4) = 0x3000;
        }
        break;
    case 5:
        if ((s32)((*(u16 *)(p + 0xBC) & 1) != 0) == 0) {
            *(u8 *)(p + 0x1D5) += 1;
            func_09AC5228(p, 0x1F, 0, 0);
        }
        break;
    case 6:
        if ((s32)((*(u16 *)(p + 0xBC) & 1) != 0) == 0) {
            if (func_0884FB38(D_089CC438, 0x14E) == 1) {
                *(u8 *)(p + 0x1D5) += 1;
                *(u8 *)(p + 0x4B4) = 0;
                *(s16 *)(p + 0x35E) = 0;
                func_09D211F8_em54(p, 0, 0);
            }
        }
        break;
    }
}
