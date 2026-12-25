/* unit_09D257E8: module em83 (ULES01213)
 * Bounds (hypothesis): one function, func_09D257E8_em83.
 * Same code as func_09D25B48_em21 (src/overlays/em21/unit_09D25B48.c) with other symbols and arguments.
 */
#include "unk_objects.h"
#include "unk_kinds.h"
#include "unk_nodes.h"
#include "unk_game.h"

/* func_09D257E8_em83 (em83.ovl, ULES01213) */
#pragma optimize_for_size off

typedef int s32;
typedef unsigned int u32;
typedef short s16;
typedef unsigned short u16;
typedef unsigned char u8;
typedef float f32;

typedef struct Vec {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

extern Unk09C18FD0 *D_09C18FD0;
extern Unk089CC438 *D_089CC438;

extern u16 func_09AC8AF0(UnkObj_A *, char *, char *);
extern void func_08865E40(UnkObj_A *);
extern void func_09AC5228(UnkObj_A *, s32, s32, s32);
extern void func_09AC8CF8(UnkObj_A *, char *);
extern void func_09D28618_em83(UnkObj_A *, s32);
extern void func_09D28A78_em83(UnkObj_A *, s32);
extern u8 func_08864348(f32, UnkObj_A_80 *, s32);
extern void func_09B63E40(Unk09C18FD0 *, UnkObj_A *, s32, s32, s32, s32, s32, s32);
extern u8 func_0884FB38(Unk089CC438 *, s32);
extern void func_09D1E8D0_em83(UnkObj_A *, s32);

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

#define S(off) (*(s32 *)(o + (off)))
#define STATE (*(u8 *)(o + 0x1D5))

void func_09D257E8_em83(char *o) {
    Unk089BB4A4_790 *p;

    *(u8 *)(o + 0x4B4) = 5;
    *(s16 *)(o + 0x35E) = 5;
    p = (Unk089BB4A4_790 *)((char *)o + 0x790);

    switch (STATE) {
    case 0:
        STATE += 1;
        *(u8 *)(o + 0x280) = 2;
        *(f32 *)(o + 0x200) = 14503.0f;
        *(f32 *)(o + 0x204) = -535.0f;
        *(f32 *)(o + 0x208) = 13027.0f;
        *(f32 *)(o + 0x5D0) = 14234.0f;
        *(f32 *)(o + 0x5D4) = -535.0f;
        *(f32 *)(o + 0x5D8) = 7088.0f;
        S(0x1F0) = 0;
        S(0x1F4) = func_09AC8AF0((UnkObj_A *)o, o + 0x200, o + 0x5D0);
        S(0x1F8) = 0;
        *(f32 *)(o + 0x76C) = dist_xz((Vec *)(o + 0x200), (Vec *)(o + 0x5D0));
        func_08865E40((UnkObj_A *)o);
        func_09AC5228((UnkObj_A *)o, 0x82, 0, 0);
        p->unk20 = 0;
        p->unk28 = 0;
        S(0x414) = 0xB4;
        *(u32 *)(o + 0x410) &= ~1;
        break;
    case 1:
        *(u32 *)(o + 0x410) |= 1;
        if (--S(0x414) <= 0) {
            STATE += 1;
            func_09AC5228((UnkObj_A *)o, 0x83, 0, 0);
        }
        break;
    case 2:
        if ((s32)((*(u16 *)(o + 0xBC) & 1) != 0) == 0) {
            STATE += 1;
            *(f32 *)(o + 0x200) = 14469.0f;
            *(f32 *)(o + 0x204) = -535.0f;
            *(f32 *)(o + 0x208) = 13057.0f;
            *(f32 *)(o + 0x5D0) = 14234.0f;
            *(f32 *)(o + 0x5D4) = -535.0f;
            *(f32 *)(o + 0x5D8) = 7088.0f;
            S(0x1F0) = 0;
            S(0x1F4) = func_09AC8AF0((UnkObj_A *)o, o + 0x200, o + 0x5D0);
            S(0x1F8) = 0;
            *(f32 *)(o + 0x76C) = dist_xz((Vec *)(o + 0x200), (Vec *)(o + 0x5D0));
            func_09AC5228((UnkObj_A *)o, 0x66, 0, 0);
            p->unk20 = 0;
            p->unk28 = 0;
            S(0x414) = 0x1E;
        }
        break;
    case 3:
        if (--S(0x414) <= 0) {
            STATE += 1;
            *(f32 *)(o + 0x248) = 30.0f;
        }
        break;
    case 4:
        p->unk24 = S(0x1F4);
        func_09AC8CF8((UnkObj_A *)o, (char *)&p->unk20);
        if ((*(f32 *)(o + 0x76C) -= *(f32 *)(o + 0x248)) <= 0.0f) {
            STATE += 1;
            func_08865E40((UnkObj_A *)o);
            *(f32 *)(o + 0x200) = 14452.0f;
            *(f32 *)(o + 0x204) = -215.0f;
            *(f32 *)(o + 0x208) = 12477.0f;
            *(f32 *)(o + 0x5D0) = 14408.0f;
            *(f32 *)(o + 0x5D4) = -215.0f;
            *(f32 *)(o + 0x5D8) = 11298.0f;
            S(0x1F0) = 0;
            S(0x1F4) = func_09AC8AF0((UnkObj_A *)o, o + 0x200, o + 0x5D0);
            S(0x1F8) = 0;
            *(f32 *)(o + 0x76C) = dist_xz((Vec *)(o + 0x200), (Vec *)(o + 0x5D0));
            p->unk20 = 0;
            p->unk28 = 0;
            *(f32 *)(o + 0x248) = 20.0f;
        }
        func_09D28618_em83((UnkObj_A *)o, 0);
        break;
    case 5:
        p->unk24 = S(0x1F4);
        func_09AC8CF8((UnkObj_A *)o, (char *)&p->unk20);
        if ((*(f32 *)(o + 0x76C) -= *(f32 *)(o + 0x248)) <= 0.0f) {
            STATE += 1;
            func_08865E40((UnkObj_A *)o);
            *(f32 *)(o + 0x5D0) = 14262.0f;
            *(f32 *)(o + 0x5D4) = -185.0f;
            *(f32 *)(o + 0x5D8) = 7321.0f;
            S(0x1F0) = 0;
            S(0x1F4) = func_09AC8AF0((UnkObj_A *)o, o + 0x200, o + 0x5D0);
            S(0x1F8) = 0;
            *(f32 *)(o + 0x76C) = dist_xz((Vec *)(o + 0x200), (Vec *)(o + 0x5D0));
            *(f32 *)(o + 0x248) = 50.0f;
            func_09AC5228((UnkObj_A *)o, 0x67, 0, 0);
        }
        func_09D28618_em83((UnkObj_A *)o, 0);
        break;
    case 6:
        p->unk24 = S(0x1F4);
        func_09AC8CF8((UnkObj_A *)o, (char *)&p->unk20);
        if ((*(f32 *)(o + 0x76C) -= *(f32 *)(o + 0x248)) <= 0.0f) {
            STATE += 1;
            func_08865E40((UnkObj_A *)o);
            *(f32 *)(o + 0x200) = 14376.0f;
            *(f32 *)(o + 0x204) = -535.0f;
            *(f32 *)(o + 0x208) = 11656.0f;
            *(f32 *)(o + 0x5D0) = 14274.0f;
            *(f32 *)(o + 0x5D4) = -535.0f;
            *(f32 *)(o + 0x5D8) = 8540.0f;
            S(0x1F0) = 0;
            S(0x1F4) = func_09AC8AF0((UnkObj_A *)o, o + 0x200, o + 0x5D0) - 0x3000;
            S(0x1F8) = 0;
            func_09AC5228((UnkObj_A *)o, 0x72, 0, 0);
            p->unk20 = 0;
            p->unk28 = 0;
            S(0x414) = 0x5A;
            *(f32 *)(o + 0x248) = 60.0f;
        }
        func_09D28618_em83((UnkObj_A *)o, 0);
        break;
    case 7:
        S(0x1F4) += 0x100;
        S(0x1F4) = *(u16 *)(o + 0x1F4);
        p->unk20 = 0;
        p->unk24 = S(0x1F4);
        p->unk28 = 0;
        func_09AC8CF8((UnkObj_A *)o, (char *)&p->unk20);
        if (--S(0x414) <= 0) {
            STATE += 1;
            func_08865E40((UnkObj_A *)o);
            *(f32 *)(o + 0x200) = 14015.0f;
            *(f32 *)(o + 0x204) = -535.0f;
            *(f32 *)(o + 0x208) = 7899.0f;
            *(f32 *)(o + 0x5D0) = 13496.0f;
            *(f32 *)(o + 0x5D4) = -535.0f;
            *(f32 *)(o + 0x5D8) = 8878.0f;
            S(0x1F0) = 0;
            S(0x1F4) = func_09AC8AF0((UnkObj_A *)o, o + 0x200, o + 0x5D0) - 0x3000;
            S(0x1F8) = 0;
            func_09AC5228((UnkObj_A *)o, 0x72, 0, 0);
            p->unk20 = 0;
            p->unk28 = 0;
            S(0x414) = 0x2D;
            *(f32 *)(o + 0x248) = 20.0f;
        }
        func_09D28618_em83((UnkObj_A *)o, 0);
        break;
    case 8:
        S(0x1F4) += 0x180;
        S(0x1F4) = *(u16 *)(o + 0x1F4);
        p->unk20 = 0;
        p->unk24 = S(0x1F4);
        p->unk28 = 0;
        func_09AC8CF8((UnkObj_A *)o, (char *)&p->unk20);
        if (--S(0x414) <= 0) {
            STATE += 1;
            *(f32 *)(o + 0x5D0) = 13660.0f;
            *(f32 *)(o + 0x5D4) = -535.0f;
            *(f32 *)(o + 0x5D8) = 9982.0f;
            S(0x1F0) = 0;
            S(0x1F4) = func_09AC8AF0((UnkObj_A *)o, o + 0x200, o + 0x5D0);
            S(0x1F8) = 0;
            *(f32 *)(o + 0x76C) = dist_xz((Vec *)(o + 0x200), (Vec *)(o + 0x5D0));
            func_09AC5228((UnkObj_A *)o, 0x6C, 0, 0);
            *(f32 *)(o + 0x248) = 50.0f;
        }
        func_09D28618_em83((UnkObj_A *)o, 0);
        break;
    case 9:
        p->unk24 = S(0x1F4);
        func_09AC8CF8((UnkObj_A *)o, (char *)&p->unk20);
        if ((*(f32 *)(o + 0x76C) -= *(f32 *)(o + 0x248)) <= 0.0f) {
            STATE += 1;
            *(f32 *)(o + 0x5D0) = 14046.0f;
            *(f32 *)(o + 0x5D4) = -535.0f;
            *(f32 *)(o + 0x5D8) = 12692.0f;
            S(0x1F0) = 0;
            S(0x1F4) = func_09AC8AF0((UnkObj_A *)o, o + 0x200, o + 0x5D0);
            S(0x1F8) = 0;
            *(f32 *)(o + 0x76C) = dist_xz((Vec *)(o + 0x200), (Vec *)(o + 0x5D0));
            func_09AC5228((UnkObj_A *)o, 0x67, 0, 0);
            *(f32 *)(o + 0x248) = 30.0f;
            *(f32 *)(o + 0x244) = -5.0f;
        }
        func_09D28618_em83((UnkObj_A *)o, 0);
        break;
    case 10:
        p->unk24 = S(0x1F4);
        func_09AC8CF8((UnkObj_A *)o, (char *)&p->unk20);
        if ((*(f32 *)(o + 0x76C) -= *(f32 *)(o + 0x248)) <= 0.0f) {
            STATE += 1;
            func_09AC5228((UnkObj_A *)o, 1, 0, 0);
            func_08865E40((UnkObj_A *)o);
            S(0x414) = 0xD2;
        }
        func_09D28618_em83((UnkObj_A *)o, 0);
        break;
    case 11:
        if (--S(0x414) <= 0) {
            STATE += 1;
            *(f32 *)(o + 0x200) = 15167.0f;
            *(f32 *)(o + 0x204) = -585.0f;
            *(f32 *)(o + 0x208) = 9833.0f;
            *(f32 *)(o + 0x5D0) = 12955.0f;
            *(f32 *)(o + 0x5D4) = -585.0f;
            *(f32 *)(o + 0x5D8) = 9802.0f;
            S(0x1F0) = 0;
            S(0x1F4) = func_09AC8AF0((UnkObj_A *)o, o + 0x200, o + 0x5D0);
            S(0x1F8) = 0;
            func_09AC5228((UnkObj_A *)o, 0x75, 0, 0);
        }
        func_09D28618_em83((UnkObj_A *)o, 0);
        break;
    case 12:
        if (func_08864348(114.0f, (UnkObj_A_80 *)(o + 0x80), 0)) {
            func_09B63E40(D_09C18FD0, (UnkObj_A *)o, 0x22, 1, 0, 0x71C, 0,
                          (s32)(46.0f * *(f32 *)(o + 0x4B0)));
        }
        if (func_08864348(30.0f, (UnkObj_A_80 *)(o + 0x80), 0)) {
            func_09D28A78_em83((UnkObj_A *)o, 0);
        }
        if ((s32)((*(u16 *)(o + 0xBC) & 1) != 0) == 0) {
            STATE += 1;
            func_09AC5228((UnkObj_A *)o, 1, 0, 0);
            func_08865E40((UnkObj_A *)o);
        }
        break;
    case 13:
        if (func_0884FB38(D_089CC438, 0x14B) == 1) {
            STATE += 1;
            func_09D1E8D0_em83((UnkObj_A *)o, 0);
        }
        break;
    }
}
