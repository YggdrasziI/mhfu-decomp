/* unit_09D26F30: module em40 (ULES01213)
 * Bounds (hypothesis): one function, func_09D26F30_em40.
 */
#include "unk_objects.h"
#include "unk_game.h"
typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef float f32;

extern Unk089CC438 *D_089CC438;
extern u16 func_09AC8AF0(UnkObj_A *, Vec *, Vec *);
extern void func_09AC5228(UnkObj_A *, s32, s32, s32);
extern void func_08865E40(UnkObj_A *);
extern u8 func_0884FB38(Unk089CC438 *, s32);
extern void func_09D1CDC8_em40(UnkObj_A *);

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

static inline f32 flat_dist(Unk09AC46B0 *p) {
    Vec a;
    Vec b;
    vec_copy(&a, &p->unk200);
    vec_copy(&b, &p->unk5D0);
    a.y = 0.0f;
    b.y = 0.0f;
    return vec_dist(&a, &b);
}

void func_09D26F30_em40(Unk09AC46B0 *p) {
    f32 d;

    p->unk4B4 = 5;
    p->unk35E = 5;
    switch (p->unk1D5) {
    case 0:
        p->unk1D5++;
        p->unk410 &= ~2;
        p->unk280 = 0;
        p->unk200.x = 11318.0f;
        p->unk200.y = 0.0f;
        p->unk200.z = 14653.0f;
        p->unk5D0.x = 10130.0f;
        p->unk5D0.y = 0.0f;
        p->unk5D0.z = 13160.0f;
        p->unk1F0 = 0;
        p->unk1F4 = func_09AC8AF0((UnkObj_A *)p, &p->unk200, &p->unk5D0);
        p->unk1F8 = 0;
        func_09AC5228((UnkObj_A *)p, 1, 0, 0);
        func_08865E40((UnkObj_A *)p);
        p->unk414 = 150;
        break;
    case 1:
        if (--p->unk414 <= 0) {
            p->unk1D5++;
            p->unk1F0 = 0;
            p->unk1F4 = func_09AC8AF0((UnkObj_A *)p, &p->unk200, &p->unk5D0);
            p->unk1F8 = 0;
            func_09AC5228((UnkObj_A *)p, 3, 0, 0);
            p->unk414 = 180;
        }
        break;
    case 2:
    case 3:
        d = flat_dist(p);
        if (--p->unk414 <= 0 || d <= 200.0f) {
            switch (p->unk1D5) {
            case 2:
                p->unk5D0.x = 9650.0f;
                p->unk5D0.y = 0.0f;
                p->unk5D0.z = 6990.0f;
                func_09AC5228((UnkObj_A *)p, 0x68, 0, 0);
                break;
            case 3:
                p->unk200.x = 10130.0f;
                p->unk200.y = 0.0f;
                p->unk200.z = 13160.0f;
                p->unk5D0.x = 10060.0f;
                p->unk5D0.y = 0.0f;
                p->unk5D0.z = 8250.0f;
                break;
            }
            p->unk1D5++;
            p->unk1F0 = 0;
            p->unk1F4 = func_09AC8AF0((UnkObj_A *)p, &p->unk200, &p->unk5D0);
            p->unk1F8 = 0;
            p->unk414 = 300;
        }
        break;
    case 4:
        d = flat_dist(p);
        if (--p->unk414 <= 0 || d <= 200.0f) {
            p->unk1D5++;
            p->unk5D0.x = 9870.0f;
            p->unk5D0.y = 0.0f;
            p->unk5D0.z = 6760.0f;
            func_09AC5228((UnkObj_A *)p, 0x65, 0, 0);
        }
        break;
    case 5:
        if ((s32)((p->unk80.unk10[0].unk2C & 1) != 0) == 0) {
            p->unk1D5++;
            p->unk1F0 = 0;
            p->unk1F4 = func_09AC8AF0((UnkObj_A *)p, &p->unk200, &p->unk5D0);
            p->unk1F8 = 0;
            func_09AC5228((UnkObj_A *)p, 3, 0, 0);
            p->unk414 = 150;
        }
        break;
    case 6:
        d = flat_dist(p);
        if (--p->unk414 <= 0 || d <= 200.0f) {
            p->unk1D5++;
            func_09AC5228((UnkObj_A *)p, 0x33, 0, 0);
            p->unk414 = 360;
        }
        break;
    case 7:
        if (--p->unk414 <= 0) {
            p->unk1D5++;
            func_09AC5228((UnkObj_A *)p, 1, 0, 0);
        }
        break;
    case 8:
        if (func_0884FB38(D_089CC438, 0x145) == 1) {
            p->unk1D5++;
            p->unk4B4 = 0;
            p->unk35E = 0;
            func_09D1CDC8_em40((UnkObj_A *)p);
        }
        break;
    }
}
