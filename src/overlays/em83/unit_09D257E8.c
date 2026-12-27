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

extern Unk09C18FD0 *D_09C18FD0;
extern Unk089CC438 *D_089CC438;

extern u16 func_09AC8AF0(UnkObj_A *, Vec *, Vec *);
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

void func_09D257E8_em83(Unk09AC46B0 *o) {
    Unk089BB4A4_790 *p;

    o->unk4B4 = 5;
    o->unk35E = 5;
    p = (Unk089BB4A4_790 *)o->unk790;

    switch (o->unk1D5) {
    case 0:
        o->unk1D5 += 1;
        o->unk280 = 2;
        o->unk200.x = 14503.0f;
        o->unk200.y = -535.0f;
        o->unk200.z = 13027.0f;
        o->unk5D0.x = 14234.0f;
        o->unk5D0.y = -535.0f;
        o->unk5D0.z = 7088.0f;
        o->unk1F0 = 0;
        o->unk1F4 = func_09AC8AF0((UnkObj_A *)o, &o->unk200, &o->unk5D0);
        o->unk1F8 = 0;
        o->unk76C = dist_xz(&o->unk200, &o->unk5D0);
        func_08865E40((UnkObj_A *)o);
        func_09AC5228((UnkObj_A *)o, 0x82, 0, 0);
        p->unk20 = 0;
        p->unk28 = 0;
        o->unk414 = 0xB4;
        *(u32 *)&o->unk410 &= ~1;
        break;
    case 1:
        *(u32 *)&o->unk410 |= 1;
        if (--o->unk414 <= 0) {
            o->unk1D5 += 1;
            func_09AC5228((UnkObj_A *)o, 0x83, 0, 0);
        }
        break;
    case 2:
        if ((s32)((o->unk80.unk10[0].unk2C & 1) != 0) == 0) {
            o->unk1D5 += 1;
            o->unk200.x = 14469.0f;
            o->unk200.y = -535.0f;
            o->unk200.z = 13057.0f;
            o->unk5D0.x = 14234.0f;
            o->unk5D0.y = -535.0f;
            o->unk5D0.z = 7088.0f;
            o->unk1F0 = 0;
            o->unk1F4 = func_09AC8AF0((UnkObj_A *)o, &o->unk200, &o->unk5D0);
            o->unk1F8 = 0;
            o->unk76C = dist_xz(&o->unk200, &o->unk5D0);
            func_09AC5228((UnkObj_A *)o, 0x66, 0, 0);
            p->unk20 = 0;
            p->unk28 = 0;
            o->unk414 = 0x1E;
        }
        break;
    case 3:
        if (--o->unk414 <= 0) {
            o->unk1D5 += 1;
            o->unk240.z = 30.0f;
        }
        break;
    case 4:
        p->unk24 = o->unk1F4;
        func_09AC8CF8((UnkObj_A *)o, (char *)&p->unk20);
        if ((o->unk76C -= o->unk240.z) <= 0.0f) {
            o->unk1D5 += 1;
            func_08865E40((UnkObj_A *)o);
            o->unk200.x = 14452.0f;
            o->unk200.y = -215.0f;
            o->unk200.z = 12477.0f;
            o->unk5D0.x = 14408.0f;
            o->unk5D0.y = -215.0f;
            o->unk5D0.z = 11298.0f;
            o->unk1F0 = 0;
            o->unk1F4 = func_09AC8AF0((UnkObj_A *)o, &o->unk200, &o->unk5D0);
            o->unk1F8 = 0;
            o->unk76C = dist_xz(&o->unk200, &o->unk5D0);
            p->unk20 = 0;
            p->unk28 = 0;
            o->unk240.z = 20.0f;
        }
        func_09D28618_em83((UnkObj_A *)o, 0);
        break;
    case 5:
        p->unk24 = o->unk1F4;
        func_09AC8CF8((UnkObj_A *)o, (char *)&p->unk20);
        if ((o->unk76C -= o->unk240.z) <= 0.0f) {
            o->unk1D5 += 1;
            func_08865E40((UnkObj_A *)o);
            o->unk5D0.x = 14262.0f;
            o->unk5D0.y = -185.0f;
            o->unk5D0.z = 7321.0f;
            o->unk1F0 = 0;
            o->unk1F4 = func_09AC8AF0((UnkObj_A *)o, &o->unk200, &o->unk5D0);
            o->unk1F8 = 0;
            o->unk76C = dist_xz(&o->unk200, &o->unk5D0);
            o->unk240.z = 50.0f;
            func_09AC5228((UnkObj_A *)o, 0x67, 0, 0);
        }
        func_09D28618_em83((UnkObj_A *)o, 0);
        break;
    case 6:
        p->unk24 = o->unk1F4;
        func_09AC8CF8((UnkObj_A *)o, (char *)&p->unk20);
        if ((o->unk76C -= o->unk240.z) <= 0.0f) {
            o->unk1D5 += 1;
            func_08865E40((UnkObj_A *)o);
            o->unk200.x = 14376.0f;
            o->unk200.y = -535.0f;
            o->unk200.z = 11656.0f;
            o->unk5D0.x = 14274.0f;
            o->unk5D0.y = -535.0f;
            o->unk5D0.z = 8540.0f;
            o->unk1F0 = 0;
            o->unk1F4 = func_09AC8AF0((UnkObj_A *)o, &o->unk200, &o->unk5D0) - 0x3000;
            o->unk1F8 = 0;
            func_09AC5228((UnkObj_A *)o, 0x72, 0, 0);
            p->unk20 = 0;
            p->unk28 = 0;
            o->unk414 = 0x5A;
            o->unk240.z = 60.0f;
        }
        func_09D28618_em83((UnkObj_A *)o, 0);
        break;
    case 7:
        o->unk1F4 += 0x100;
        o->unk1F4 = *(u16 *)&o->unk1F4;
        p->unk20 = 0;
        p->unk24 = o->unk1F4;
        p->unk28 = 0;
        func_09AC8CF8((UnkObj_A *)o, (char *)&p->unk20);
        if (--o->unk414 <= 0) {
            o->unk1D5 += 1;
            func_08865E40((UnkObj_A *)o);
            o->unk200.x = 14015.0f;
            o->unk200.y = -535.0f;
            o->unk200.z = 7899.0f;
            o->unk5D0.x = 13496.0f;
            o->unk5D0.y = -535.0f;
            o->unk5D0.z = 8878.0f;
            o->unk1F0 = 0;
            o->unk1F4 = func_09AC8AF0((UnkObj_A *)o, &o->unk200, &o->unk5D0) - 0x3000;
            o->unk1F8 = 0;
            func_09AC5228((UnkObj_A *)o, 0x72, 0, 0);
            p->unk20 = 0;
            p->unk28 = 0;
            o->unk414 = 0x2D;
            o->unk240.z = 20.0f;
        }
        func_09D28618_em83((UnkObj_A *)o, 0);
        break;
    case 8:
        o->unk1F4 += 0x180;
        o->unk1F4 = *(u16 *)&o->unk1F4;
        p->unk20 = 0;
        p->unk24 = o->unk1F4;
        p->unk28 = 0;
        func_09AC8CF8((UnkObj_A *)o, (char *)&p->unk20);
        if (--o->unk414 <= 0) {
            o->unk1D5 += 1;
            o->unk5D0.x = 13660.0f;
            o->unk5D0.y = -535.0f;
            o->unk5D0.z = 9982.0f;
            o->unk1F0 = 0;
            o->unk1F4 = func_09AC8AF0((UnkObj_A *)o, &o->unk200, &o->unk5D0);
            o->unk1F8 = 0;
            o->unk76C = dist_xz(&o->unk200, &o->unk5D0);
            func_09AC5228((UnkObj_A *)o, 0x6C, 0, 0);
            o->unk240.z = 50.0f;
        }
        func_09D28618_em83((UnkObj_A *)o, 0);
        break;
    case 9:
        p->unk24 = o->unk1F4;
        func_09AC8CF8((UnkObj_A *)o, (char *)&p->unk20);
        if ((o->unk76C -= o->unk240.z) <= 0.0f) {
            o->unk1D5 += 1;
            o->unk5D0.x = 14046.0f;
            o->unk5D0.y = -535.0f;
            o->unk5D0.z = 12692.0f;
            o->unk1F0 = 0;
            o->unk1F4 = func_09AC8AF0((UnkObj_A *)o, &o->unk200, &o->unk5D0);
            o->unk1F8 = 0;
            o->unk76C = dist_xz(&o->unk200, &o->unk5D0);
            func_09AC5228((UnkObj_A *)o, 0x67, 0, 0);
            o->unk240.z = 30.0f;
            o->unk240.y = -5.0f;
        }
        func_09D28618_em83((UnkObj_A *)o, 0);
        break;
    case 10:
        p->unk24 = o->unk1F4;
        func_09AC8CF8((UnkObj_A *)o, (char *)&p->unk20);
        if ((o->unk76C -= o->unk240.z) <= 0.0f) {
            o->unk1D5 += 1;
            func_09AC5228((UnkObj_A *)o, 1, 0, 0);
            func_08865E40((UnkObj_A *)o);
            o->unk414 = 0xD2;
        }
        func_09D28618_em83((UnkObj_A *)o, 0);
        break;
    case 11:
        if (--o->unk414 <= 0) {
            o->unk1D5 += 1;
            o->unk200.x = 15167.0f;
            o->unk200.y = -585.0f;
            o->unk200.z = 9833.0f;
            o->unk5D0.x = 12955.0f;
            o->unk5D0.y = -585.0f;
            o->unk5D0.z = 9802.0f;
            o->unk1F0 = 0;
            o->unk1F4 = func_09AC8AF0((UnkObj_A *)o, &o->unk200, &o->unk5D0);
            o->unk1F8 = 0;
            func_09AC5228((UnkObj_A *)o, 0x75, 0, 0);
        }
        func_09D28618_em83((UnkObj_A *)o, 0);
        break;
    case 12:
        if (func_08864348(114.0f, &o->unk80, 0)) {
            func_09B63E40(D_09C18FD0, (UnkObj_A *)o, 0x22, 1, 0, 0x71C, 0,
                          (s32)(46.0f * o->unk4B0));
        }
        if (func_08864348(30.0f, &o->unk80, 0)) {
            func_09D28A78_em83((UnkObj_A *)o, 0);
        }
        if ((s32)((o->unk80.unk10[0].unk2C & 1) != 0) == 0) {
            o->unk1D5 += 1;
            func_09AC5228((UnkObj_A *)o, 1, 0, 0);
            func_08865E40((UnkObj_A *)o);
        }
        break;
    case 13:
        if (func_0884FB38(D_089CC438, 0x14B) == 1) {
            o->unk1D5 += 1;
            func_09D1E8D0_em83((UnkObj_A *)o, 0);
        }
        break;
    }
}
