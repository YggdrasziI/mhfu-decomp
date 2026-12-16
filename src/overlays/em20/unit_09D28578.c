/* func_09D28578_em20 (em20.ovl, ULES01213) */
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
extern void func_09AC5228(char *, s32, s32, s32);
extern void func_08865E40(char *);
extern u8 func_0884FB38(char *, s32);
extern void func_09D1C5D0_em20(char *p);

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

void func_09D28578_em20(char *self) {
    char *sub = self + 0x790;
    u8 s;

    *(u8 *)(self + 0x4B4) = 5;
    *(s16 *)(self + 0x35E) = 5;
    s = *(u8 *)(self + 0x1D5);
    switch (s) {
    case 0:
        *(u8 *)(self + 0x1D5) = s + 1;
        *(s32 *)(self + 0x410) &= ~2;
        *(u8 *)(self + 0x280) = 0;
        *(f32 *)(self + 0x200) = 11143.0f;
        *(f32 *)(self + 0x204) = 0.0f;
        *(f32 *)(self + 0x208) = 8410.0f;
        *(f32 *)(self + 0x5D0) = 12337.0f;
        *(f32 *)(self + 0x5D4) = 0.0f;
        *(f32 *)(self + 0x5D8) = 6924.0f;
        *(s32 *)(self + 0x1F0) = 0;
        *(s32 *)(self + 0x1F4) =
            func_09AC8AF0(self, (Vec *)(self + 0x200), (Vec *)(self + 0x5D0));
        *(s32 *)(self + 0x1F8) = 0;
        func_09AC5228(self, 1, 0, 0);
        func_08865E40(self);
        *(s32 *)(self + 0x414) = 150;
        break;
    case 1:
        if (--*(s32 *)(self + 0x414) <= 0) {
            (*(u8 *)(self + 0x1D5))++;
            *(s32 *)(self + 0x1F0) = 0;
            *(s32 *)(self + 0x1F4) =
                func_09AC8AF0(self, (Vec *)(self + 0x200), (Vec *)(self + 0x5D0));
            *(s32 *)(self + 0x1F8) = 0;
            func_09AC5228(self, 3, 0, 0);
            *(s32 *)(self + 0x414) = 180;
        }
        break;
    case 2:
    case 3: {
        f32 d = dist_xz((Vec *)(self + 0x200), (Vec *)(self + 0x5D0));
        if (--*(s32 *)(self + 0x414) <= 0 || d <= 200.0f) {
            switch (*(u8 *)(self + 0x1D5)) {
            case 2:
                *(f32 *)(self + 0x5D0) = 8847.0f;
                *(f32 *)(self + 0x5D4) = 0.0f;
                *(f32 *)(self + 0x5D8) = 12034.0f;
                func_09AC5228(self, 0x68, 0, 0);
                break;
            case 3:
                *(f32 *)(self + 0x200) = 12337.0f;
                *(f32 *)(self + 0x204) = 0.0f;
                *(f32 *)(self + 0x208) = 6924.0f;
                *(f32 *)(self + 0x5D0) = 9316.0f;
                *(f32 *)(self + 0x5D4) = 0.0f;
                *(f32 *)(self + 0x5D8) = 10795.0f;
                break;
            }
            (*(u8 *)(self + 0x1D5))++;
            *(s32 *)(self + 0x1F0) = 0;
            *(s32 *)(self + 0x1F4) =
                func_09AC8AF0(self, (Vec *)(self + 0x200), (Vec *)(self + 0x5D0));
            *(s32 *)(self + 0x1F8) = 0;
            *(s32 *)(self + 0x414) = 300;
        }
        break;
    }
    case 4: {
        f32 d = dist_xz((Vec *)(self + 0x200), (Vec *)(self + 0x5D0));
        if (--*(s32 *)(self + 0x414) <= 0 || d <= 200.0f) {
            (*(u8 *)(self + 0x1D5))++;
            *(f32 *)(self + 0x5D0) = 8530.0f;
            *(f32 *)(self + 0x5D4) = 0.0f;
            *(f32 *)(self + 0x5D8) = 12074.0f;
            func_09AC5228(self, 0x65, 0, 0);
        }
        break;
    }
    case 5:
        if ((s32)((*(u16 *)(self + 0xBC) & 1) != 0) == 0) {
            *(u8 *)(self + 0x1D5) = s + 1;
            *(s32 *)(self + 0x1F0) = 0;
            *(s32 *)(self + 0x1F4) =
                func_09AC8AF0(self, (Vec *)(self + 0x200), (Vec *)(self + 0x5D0));
            *(s32 *)(self + 0x1F8) = 0;
            func_09AC5228(self, 3, 0, 0);
            *(s32 *)(self + 0x414) = 150;
        }
        break;
    case 6: {
        f32 d;
        *(u8 *)(sub + 0x38) = *(s32 *)(self + 0x414) & 1;
        d = dist_xz((Vec *)(self + 0x200), (Vec *)(self + 0x5D0));
        if (--*(s32 *)(self + 0x414) <= 0 || d <= 200.0f) {
            (*(u8 *)(self + 0x1D5))++;
            func_09AC5228(self, 0x33, 0, 0);
            *(u8 *)(sub + 0x38) = 0;
            *(s32 *)(self + 0x414) = 300;
        }
        break;
    }
    case 7:
        if (--*(s32 *)(self + 0x414) <= 0) {
            (*(u8 *)(self + 0x1D5))++;
            func_09AC5228(self, 1, 0, 0);
        }
        break;
    case 8:
        if (func_0884FB38(D_089CC438, 0x145) == 1) {
            (*(u8 *)(self + 0x1D5))++;
            *(u8 *)(self + 0x4B4) = 0;
            *(s16 *)(self + 0x35E) = 0;
            func_09D1C5D0_em20(self);
        }
        break;
    }
}
