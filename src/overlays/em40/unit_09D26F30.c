/* unit_09D26F30: module em40 (ULES01213)
 * Bounds (hypothesis): one function, func_09D26F30_em40.
 */
#include "unk_objects.h"
#include "unk_game.h"
#pragma optimize_for_size off
typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef float f32;

typedef struct Vec {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

extern Unk089CC438 *D_089CC438;
extern u16 func_09AC8AF0(UnkObj_A *, Vec *, Vec *);
extern void func_09AC5228(UnkObj_A *, s32, s32, s32);
extern void func_08865E40(UnkObj_A *);
extern u8 func_0884FB38(Unk089CC438 *, s32);
extern void func_09D1CDC8_em40(UnkObj_A *);

#define U8(o) (*(u8 *)(p + (o)))
#define U16(o) (*(u16 *)(p + (o)))
#define S32(o) (*(s32 *)(p + (o)))
#define U32(o) (*(u32 *)(p + (o)))
#define F32(o) (*(f32 *)(p + (o)))
#define POS ((Vec *)(p + 0x200))
#define TGT ((Vec *)(p + 0x5D0))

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

static inline f32 flat_dist(char *p) {
    Vec a;
    Vec b;
    vec_copy(&a, POS);
    vec_copy(&b, TGT);
    a.y = 0.0f;
    b.y = 0.0f;
    return vec_dist(&a, &b);
}

void func_09D26F30_em40(char *p) {
    f32 d;

    U8(0x4B4) = 5;
    U16(0x35E) = 5;
    switch (U8(0x1D5)) {
    case 0:
        U8(0x1D5)++;
        U32(0x410) &= ~2;
        U8(0x280) = 0;
        F32(0x200) = 11318.0f;
        F32(0x204) = 0.0f;
        F32(0x208) = 14653.0f;
        F32(0x5D0) = 10130.0f;
        F32(0x5D4) = 0.0f;
        F32(0x5D8) = 13160.0f;
        S32(0x1F0) = 0;
        S32(0x1F4) = func_09AC8AF0((UnkObj_A *)p, POS, TGT);
        S32(0x1F8) = 0;
        func_09AC5228((UnkObj_A *)p, 1, 0, 0);
        func_08865E40((UnkObj_A *)p);
        S32(0x414) = 150;
        break;
    case 1:
        if (--S32(0x414) <= 0) {
            U8(0x1D5)++;
            S32(0x1F0) = 0;
            S32(0x1F4) = func_09AC8AF0((UnkObj_A *)p, POS, TGT);
            S32(0x1F8) = 0;
            func_09AC5228((UnkObj_A *)p, 3, 0, 0);
            S32(0x414) = 180;
        }
        break;
    case 2:
    case 3:
        d = flat_dist(p);
        if (--S32(0x414) <= 0 || d <= 200.0f) {
            switch (U8(0x1D5)) {
            case 2:
                F32(0x5D0) = 9650.0f;
                F32(0x5D4) = 0.0f;
                F32(0x5D8) = 6990.0f;
                func_09AC5228((UnkObj_A *)p, 0x68, 0, 0);
                break;
            case 3:
                F32(0x200) = 10130.0f;
                F32(0x204) = 0.0f;
                F32(0x208) = 13160.0f;
                F32(0x5D0) = 10060.0f;
                F32(0x5D4) = 0.0f;
                F32(0x5D8) = 8250.0f;
                break;
            }
            U8(0x1D5)++;
            S32(0x1F0) = 0;
            S32(0x1F4) = func_09AC8AF0((UnkObj_A *)p, POS, TGT);
            S32(0x1F8) = 0;
            S32(0x414) = 300;
        }
        break;
    case 4:
        d = flat_dist(p);
        if (--S32(0x414) <= 0 || d <= 200.0f) {
            U8(0x1D5)++;
            F32(0x5D0) = 9870.0f;
            F32(0x5D4) = 0.0f;
            F32(0x5D8) = 6760.0f;
            func_09AC5228((UnkObj_A *)p, 0x65, 0, 0);
        }
        break;
    case 5:
        if ((s32)((U16(0xBC) & 1) != 0) == 0) {
            U8(0x1D5)++;
            S32(0x1F0) = 0;
            S32(0x1F4) = func_09AC8AF0((UnkObj_A *)p, POS, TGT);
            S32(0x1F8) = 0;
            func_09AC5228((UnkObj_A *)p, 3, 0, 0);
            S32(0x414) = 150;
        }
        break;
    case 6:
        d = flat_dist(p);
        if (--S32(0x414) <= 0 || d <= 200.0f) {
            U8(0x1D5)++;
            func_09AC5228((UnkObj_A *)p, 0x33, 0, 0);
            S32(0x414) = 360;
        }
        break;
    case 7:
        if (--S32(0x414) <= 0) {
            U8(0x1D5)++;
            func_09AC5228((UnkObj_A *)p, 1, 0, 0);
        }
        break;
    case 8:
        if (func_0884FB38(D_089CC438, 0x145) == 1) {
            U8(0x1D5)++;
            U8(0x4B4) = 0;
            U16(0x35E) = 0;
            func_09D1CDC8_em40((UnkObj_A *)p);
        }
        break;
    }
}
