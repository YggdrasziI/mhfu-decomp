/* unit_09D1CD28: module em58 (ULES01213)
 * Bounds (hypothesis): one function, func_09D1CD28_em58.
 */
#include "unk_objects.h"
#include "unk_kinds.h"

/* func_09D1CD28_em58: byte state machine at +0x1D5 (states 0 to 2). State 0
 * stores the distance between the vectors at +0x200 and +0x5D0 in +0x76C;
 * state 1 sets the vertical speed at +0x244 from a sine of the timer at
 * +0x414 until the height reaches the floor at +0x2CC. Names are hypotheses
 * read from the code. */
#pragma optimize_for_size off
typedef int s32;
typedef unsigned int u32;
typedef unsigned char u8;
typedef unsigned short u16;
typedef float f32;

typedef struct Vec { f32 x, y, z, w; } __attribute__((aligned(16))) Vec;

extern "C" {
extern void func_08865E40(UnkObj_A *);
extern void func_09AC5228(UnkObj_A *, s32, s32, s32);
extern void func_09AC8CF8(UnkObj_A *, char *);
extern void func_09D1B788_em58(Unk09AC46B0 *);
void func_09D1CD28_em58(Unk089BEF04 *o);
}

static inline void dist3(Vec *b, Vec *a, f32 *pr)
{
    asm {
        lv.q C000, 0(a)
        lv.q C010, 0(b)
        vsub.t C000, C000, C010
        nop
        vdot.t S010, C000, C000
        vsqrt.s S010, S010
        sv.s S010, 0(pr)
    }
}

static inline f32 vec_dist(Vec *a, Vec *b)
{
    f32 r;
    dist3(b, a, &r);
    return r;
}

static inline f32 sin_rad(f32 a)
{
    f32 r;
    f32 *pr = &r;
    f32 *pa = &a;
    asm {
        lv.s S000, 0(pa)
        vcst.s S001, VFPU_2_PI
        vmul.s S000, S000, S001
        vsin.s S010, S000
        sv.s S010, 0(pr)
    }
    return r;
}

static inline s32 is_busy(Unk09AC46B0 *o)
{
    return (o->unk80.unk10[0].unk2C & 1) ? 1 : 0;
}

void func_09D1CD28_em58(Unk089BEF04 *o)
{
    Unk089BEF04_790 *sub = &o->unk790;

    switch (o->unk1D5) {
    case 0:
        (o->unk1D5)++;
        o->unk410 &= ~2;
        o->unk280 = 2;
        func_08865E40((UnkObj_A *)o);
        o->unk76C = vec_dist((Vec *)((char *)o + 0x200), (Vec *)((char *)o + 0x5D0));
        o->unk414 = 0;
        func_09AC5228((UnkObj_A *)o, 0x16, 0, 0);
        break;
    case 1:
        o->unk244 = -10.0f + sin_rad(6.2831855f * (360.0f * (f32)(o->unk414 << 10) / 65536.0f / 360.0f));
        (o->unk414)++;
        func_09AC8CF8((UnkObj_A *)o, (char *)&sub->unk10);
        if (o->unk2CC >= o->unk204) {
            (o->unk1D5)++;
            o->unk204 = o->unk2CC;
        }
        break;
    case 2:
        if (!is_busy(o)) {
            (o->unk1D5)++;
            func_09D1B788_em58((Unk09AC46B0 *)(char *)o);
        }
        break;
    }
    if (o->unk204 < o->unk2CC) {
        o->unk204 = o->unk2CC;
    }
}
