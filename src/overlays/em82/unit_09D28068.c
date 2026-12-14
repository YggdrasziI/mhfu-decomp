/* unit_09D28068: module em82 (ULES01213)
 * Bounds (hypothesis): one function, func_09D28068_em82.
 * Same code as func_09D27FB0_em20 (src/overlays/em20/unit_09D27FB0.c) with other symbols.
 */
/* func_09D28068_em82 (em20.ovl, ULES01213) */
#pragma optimize_for_size off

typedef int s32;
typedef unsigned int u32;
typedef unsigned short u16;
typedef short s16;
typedef unsigned char u8;
typedef float f32;

typedef struct Vec {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

extern char *D_089CC438;

extern u16 func_09AC8AF0(char *, Vec *, Vec *);
extern void func_09AC8CF8(char *, s32 *);
extern void func_09AD8638(char *);
extern void func_09AC5228(char *, s32, s32, s32);
extern void func_09AC5520(char *self, s32 id, s32 a2, s32 a3, s32 i);
extern void func_08865E40(char *);
extern u8 func_0884FB38(char *, s32);
extern void func_09D1D140_em82(char *p);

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

void func_09D28068_em82(char *self) {
    char *q;
    u8 s;

    *(u8 *)(self + 0x4B4) = 5;
    *(s16 *)(self + 0x35E) = 5;
    s = *(u8 *)(self + 0x1D5);
    q = self + 0x790;
    switch (s) {
    case 0:
        *(u8 *)(self + 0x1D5) = s + 1;
        *(s32 *)(self + 0x410) &= ~2;
        *(u8 *)(self + 0x280) = 2;
        *(f32 *)(self + 0x200) = 10051.0f;
        *(f32 *)(self + 0x204) = 1040.0f;
        *(f32 *)(self + 0x208) = 8395.0f;
        *(f32 *)(self + 0x5D0) = 12865.0f;
        *(f32 *)(self + 0x5D4) = 1040.0f;
        *(f32 *)(self + 0x5D8) = 9646.0f;
        *(s32 *)(self + 0x1F0) = 0;
        *(s32 *)(self + 0x1F4) =
            func_09AC8AF0(self, (Vec *)(self + 0x200), (Vec *)(self + 0x5D0));
        *(s32 *)(self + 0x1F8) = 0;
        func_09AD8638(self);
        func_09AC5228(self, 0xE, 0, 0);
        func_08865E40(self);
        *(f32 *)(self + 0x248) = 50.0f;
        *(s32 *)(q + 0x10) = 0;
        *(s32 *)(q + 0x18) = 0;
        *(s32 *)(self + 0x414) = 300;
        *(s32 *)(self + 0x410) &= ~1;
        break;
    case 1: {
        f32 d;
        *(s32 *)(q + 0x14) = *(s32 *)(self + 0x1F4);
        func_09AC8CF8(self, (s32 *)(q + 0x10));
        d = dist_xz((Vec *)(self + 0x200), (Vec *)(self + 0x5D0));
        if (--*(s32 *)(self + 0x414) <= 0 || d <= 500.0f) {
            (*(u8 *)(self + 0x1D5))++;
            *(f32 *)(self + 0x200) = 11375.0f;
            *(f32 *)(self + 0x204) = 1840.0f;
            *(f32 *)(self + 0x208) = 8983.0f;
            *(f32 *)(self + 0x5D0) = 12865.0f;
            *(f32 *)(self + 0x5D4) = 1840.0f;
            *(f32 *)(self + 0x5D8) = 9646.0f;
            *(s32 *)(self + 0x1F0) = 0;
            *(s32 *)(self + 0x1F4) =
                func_09AC8AF0(self, (Vec *)(self + 0x200), (Vec *)(self + 0x5D0));
            *(s32 *)(self + 0x1F8) = 0;
            func_09AC5228(self, 0xC, 0, 0);
            func_08865E40(self);
            *(f32 *)(self + 0x248) = 50.0f;
            *(s32 *)(q + 0x10) = 0;
            *(s32 *)(q + 0x18) = 0;
            *(s32 *)(self + 0x414) = 300;
        }
        break;
    }
    case 2: {
        f32 d;
        *(s32 *)(q + 0x14) = *(s32 *)(self + 0x1F4);
        func_09AC8CF8(self, (s32 *)(q + 0x10));
        d = dist_xz((Vec *)(self + 0x200), (Vec *)(self + 0x5D0));
        if (--*(s32 *)(self + 0x414) <= 0 || d <= 500.0f) {
            (*(u8 *)(self + 0x1D5))++;
            *(s32 *)(self + 0x410) |= 1;
            func_09AC5228(self, 0xF, 0, 0);
            func_08865E40(self);
            *(f32 *)(self + 0x244) = -8.0f;
        }
        break;
    }
    case 3:
        *(s32 *)(q + 0x14) = *(s32 *)(self + 0x1F4);
        func_09AC8CF8(self, (s32 *)(q + 0x10));
        if (*(f32 *)(self + 0x2CC) > *(f32 *)(self + 0x204)) {
            (*(u8 *)(self + 0x1D5))++;
            *(u8 *)(self + 0x280) = 0;
            func_09AC5228(self, 0x13, 0, 0);
        }
        break;
    case 4:
        if ((s32)((*(u16 *)(self + 0xBC) & 1) != 0) == 0) {
            *(u8 *)(self + 0x1D5) = s + 1;
            func_09AC5228(self, 6, 0, 0);
            *(s32 *)(self + 0x414) = 0;
            *(f32 *)(self + 0x200) = 12426.0f;
            *(f32 *)(self + 0x204) = 1040.0f;
            *(f32 *)(self + 0x208) = 9451.0f;
            *(f32 *)(self + 0x5D0) = 10051.0f;
            *(f32 *)(self + 0x5D4) = 1040.0f;
            *(f32 *)(self + 0x5D8) = 8395.0f;
            *(s32 *)(self + 0x1F0) = 0;
            *(s32 *)(self + 0x1F4) =
                func_09AC8AF0(self, (Vec *)(self + 0x200), (Vec *)(self + 0x5D0)) - 0x4000;
            *(s32 *)(self + 0x1F8) = 0;
        }
        break;
    case 5:
        *(s32 *)(self + 0x1F4) +=
            (u32)(*(f32 *)(self + 0x4B0) * (16384.0f / (*(f32 *)(self + 0x9C) / 2.0f)));
        if ((s32)((*(u16 *)(self + 0xBC) & 1) != 0) == 0) {
            (*(u8 *)(self + 0x1D5))++;
            func_09AC5228(self, 1, 0, 0);
            *(s32 *)(self + 0x414) = 0;
        }
        break;
    case 6:
        if (++*(s32 *)(self + 0x414) == 40) {
            func_09AC5520(self, 0x4C4, 10, 0, 1);
        }
        if (*(s32 *)(self + 0x414) == 10) {
            func_09AC5520(self, 0x593, 10, 0, 2);
        }
        if ((s32)((*(u16 *)(self + 0xFC) & 1) != 0) == 0) {
            (*(u8 *)(self + 0x1D5))++;
            func_09AC5228(self, 0x33, 0, 0);
            *(s32 *)(self + 0x414) = 1;
        }
        break;
    case 7:
        if ((s32)((*(u16 *)(self + 0xBC) & 1) != 0) == 0) {
            if (--*(s32 *)(self + 0x414) <= 0) {
                (*(u8 *)(self + 0x1D5))++;
                func_09AC5228(self, 0x69, 0, 0);
            }
        }
        break;
    case 8:
        if (func_0884FB38(D_089CC438, 0x143) == 1) {
            (*(u8 *)(self + 0x1D5))++;
            *(u8 *)(self + 0x4B4) = 0;
            *(s16 *)(self + 0x35E) = 0;
            func_09D1D140_em82(self);
        }
        break;
    }
    if (*(f32 *)(self + 0x204) < *(f32 *)(self + 0x2CC)) {
        *(f32 *)(self + 0x204) = *(f32 *)(self + 0x2CC);
    }
}
