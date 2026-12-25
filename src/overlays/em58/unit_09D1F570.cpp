/* unit_09D1F570: module em58 (ULES01213)
 * Bounds (hypothesis): one function, func_09D1F570_em58.
 */
#include "unk_objects.h"
#include "unk_kinds.h"
#include "unk_stage.h"
#include "unk_game.h"

/* func_09D1F570_em58: state machine on the byte at +0x1D5 (cases 0-3), then a func_09AD7EA8 check; both exits set the position and call the virtual method at vtable +0x88. C++ for the virtual call. */
#pragma optimize_for_size off
#pragma opt_rebuildconditionals off
#pragma exceptions off

typedef int s32;
typedef unsigned int u32;
typedef short s16;
typedef unsigned short u16;
typedef unsigned char u8;
typedef float f32;

typedef struct Vec {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;


extern "C" {
extern Unk089CC438 *D_089CC438;
extern Unk09A4F060 *D_09A4F060;
extern u16 D_09CE4808[];
extern u16 D_09CE5192, D_09CE53AA; /* D_09CE5008[0xC5], D_09CE5220[0xC5] */
extern void func_08865E40(Unk09AC46B0 *);
extern void func_09AC5228(Unk09AC46B0 *, s32, s32, s32);
extern u16 func_09AC8AF0(Unk09AC46B0 *, Vec *, Vec *);
extern void func_09AC8CF8(Unk09AC46B0 *, char *);
extern u8 func_0884FB38(Unk089CC438 *, s32);
extern u8 func_09AD7EA8(Unk09AC46B0 *);
}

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

static inline s32 cur_flag(Unk09A4F060 *g) {
    if (D_09CE4808[g->unk284] == 0xFFFF) {
        return 0;
    }
    return 1;
}

static inline u16 conv_id(u16 id, u16 *a, u16 *b) {
    s32 v;
    s32 f = cur_flag(D_09A4F060);

    if (f == *a) {
        return id;
    }
    v = *b;
    return (v != 0xFFFF) ? v : id;
}

static inline void leave(Unk09AC46B0 *p) {
    p->unk29A = conv_id(0xC5, &D_09CE5192, &D_09CE53AA);
    p->unk1F4 = 0x74CB;
    p->unk200 = 7540.0f;
    p->unk204 = 240.0f;
    p->unk208 = 17740.0f;
    p->vfunc_88(2, 0x14, 4);
}

extern "C" void func_09D1F570_em58(Unk089BEF04 *p) {
    u8 st;
    f32 d;

    p->unk4B4 = 5;
    p->unk35E = 5;
    st = p->unk1D5;
    switch (st) {
    case 0:
        p->unk1D5 = st + 1;
        p->unk4B5 = 0;
        p->unk280 = 2;
        func_09AC5228(p, 0x16, 0, 0);
        p->unk414 = 300;
        func_08865E40(p);
        p->unk248 = 20.0f;
        p->unk200 = 12650.0f;
        p->unk204 = 3360.0f;
        p->unk208 = 8900.0f;
        p->unk5D0 = 4010.0f;
        p->unk5D4 = 3360.0f;
        p->unk5D8 = 10544.0f;
        p->unk1F4 = func_09AC8AF0(p, (Vec *)&p->unk200, (Vec *)&p->unk5D0);
        break;
    case 1:
        func_09AC8CF8(p, (char *)p + 0x1F0);
        d = dist_xz((Vec *)&p->unk200, (Vec *)&p->unk5D0);
        if (--p->unk414 <= 0 || d <= 100.0f) {
            p->unk1D5++;
            p->unk414 = 300;
            p->unk200 = 12650.0f;
            p->unk204 = 3360.0f;
            p->unk208 = 8900.0f;
            p->unk5D0 = 695.0f;
            p->unk5D4 = 3360.0f;
            p->unk5D8 = 11203.0f;
            p->unk1F4 = func_09AC8AF0(p, (Vec *)&p->unk200, (Vec *)&p->unk5D0);
        }
        break;
    case 2:
        func_09AC8CF8(p, (char *)p + 0x1F0);
        d = dist_xz((Vec *)&p->unk200, (Vec *)&p->unk5D0);
        if (--p->unk414 <= 0 || d <= 100.0f) {
            p->unk1D5++;
            p->unk414 = 900;
            p->unk200 = 4123.0f;
            p->unk204 = 5000.0f;
            p->unk208 = 14785.0f;
            p->unk5D0 = -3000.0f;
            p->unk5D4 = 5000.0f;
            p->unk5D8 = 8036.0f;
            p->unk1F4 = func_09AC8AF0(p, (Vec *)&p->unk200, (Vec *)&p->unk5D0);
        }
        break;
    case 3:
        func_09AC8CF8(p, (char *)p + 0x1F0);
        if (func_0884FB38(D_089CC438, 0x162) == 1) {
            leave(p);
            return;
        }
        break;
    }
    if (func_09AD7EA8(p) == 1) {
        leave(p);
    }
}
