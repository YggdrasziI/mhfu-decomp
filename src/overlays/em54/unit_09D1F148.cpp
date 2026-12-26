/* unit_09D1F148: module em54 (ULES01213)
 * Bounds (hypothesis): one function, func_09D1F148_em54.
 */
#include "unk_lists.h"
#pragma exceptions off
#pragma optimize_for_size off

typedef int s32;
typedef unsigned short u16;
typedef float f32;

static inline f32 vfpu_abs(f32 x) {
    f32 r;
    f32 *pr = &r;
    f32 *px = &x;
    asm {
        lv.s S000, 0(px)
        vabs.s S010, S000
        sv.s S010, 0(pr)
    }
    return r;
}

extern "C" {

f32 Unk089BEC5C::func_09D1F148_em54(u16 value, u16 bits) {
    u16 shift;
    u16 mask;
    s32 sign = -1;

    shift = (u16)vfpu_abs((f32)(16 - bits));
    mask = 0xFFFF >> shift;
    if (shift & 1) {
        sign = 1;
    }
    return 1.5625e-05f * (f32)sign * (f32)((value & mask) << shift);
}

}
