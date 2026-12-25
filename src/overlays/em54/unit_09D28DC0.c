/* unit_09D28DC0: module em54 (ULES01213)
 * Bounds (hypothesis): one function, func_09D28DC0_em54.
 */
#include "unk_game.h"
#include "unk_objects.h"
#pragma optimize_for_size off

typedef int s32;
typedef short s16;
typedef unsigned char u8;
typedef unsigned short u16;
typedef float f32;

typedef struct Vec {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

extern Unk089CC438 *D_089CC438;
extern u8 func_0884FB38(Unk089CC438 *, s32);
extern void func_08865E40(UnkObj_A *);
extern void func_09AC5228(UnkObj_A *, s32, s32, s32);
extern void func_09AD8638(UnkObj_A *);
extern void func_09D211F8_em54(Unk09AC46B0 *, s32, s32);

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

void func_09D28DC0_em54(Unk09AC46B0 *p) {
    f32 d;

    p->unk4B4 = 5;
    p->unk35E = 5;
    switch (p->unk1D5) {
    case 0:
        p->unk1D5 += 1;
        func_09AD8638((UnkObj_A *)p);
        p->unk410 &= ~2;
        p->unk280 = 0;
        func_09AC5228((UnkObj_A *)p, 1, 0, 0);
        p->unk414 = 270;
        func_08865E40((UnkObj_A *)p);
        p->unk200 = 9344.0f;
        p->unk204 = 305.0f;
        p->unk208 = 9973.0f;
        p->unk1F4 = 0xa400;
        p->unk5D0 = 8061.0f;
        p->unk5D4 = 314.0f;
        p->unk5D8 = 8920.0f;
        break;
    case 1:
        if (--p->unk414 <= 0) {
            p->unk1D5 += 1;
            func_09AC5228((UnkObj_A *)p, 2, 0, 0);
            p->unk414 = 1800;
        }
        break;
    case 2:
        d = dist_xz((Vec *)&p->unk200, (Vec *)&p->unk5D0);
        if (--p->unk414 <= 0 || d <= 100.0f) {
            p->unk1D5 += 1;
            func_09AC5228((UnkObj_A *)p, 2, 0, 0);
            p->unk414 = 1800;
            p->unk200 = 12338.0f;
            p->unk204 = 291.0f;
            p->unk208 = 11023.0f;
            p->unk1F4 = 0xb000;
            p->unk5D0 = 9100.0f;
            p->unk5D4 = 310.0f;
            p->unk5D8 = 9683.0f;
        }
        break;
    case 3:
        d = dist_xz((Vec *)&p->unk200, (Vec *)&p->unk5D0);
        if (--p->unk414 <= 0 || d <= 100.0f) {
            p->unk1D5 += 1;
            func_09AC5228((UnkObj_A *)p, 0x22, 0, 0);
        }
        break;
    case 4:
        if ((s32)((p->unk80.unk10[0].unk2C & 1) != 0) == 0) {
            p->unk1D5 += 1;
            func_09AC5228((UnkObj_A *)p, 0x20, 0, 0);
            p->unk1F4 = 0x3000;
        }
        break;
    case 5:
        if ((s32)((p->unk80.unk10[0].unk2C & 1) != 0) == 0) {
            p->unk1D5 += 1;
            func_09AC5228((UnkObj_A *)p, 0x1F, 0, 0);
        }
        break;
    case 6:
        if ((s32)((p->unk80.unk10[0].unk2C & 1) != 0) == 0) {
            if (func_0884FB38(D_089CC438, 0x14E) == 1) {
                p->unk1D5 += 1;
                p->unk4B4 = 0;
                p->unk35E = 0;
                func_09D211F8_em54(p, 0, 0);
            }
        }
        break;
    }
}
