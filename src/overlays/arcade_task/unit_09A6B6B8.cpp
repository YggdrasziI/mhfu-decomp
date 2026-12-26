/* unit_09A6B6B8: module arcade_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A6B6B8_arcade_task.
 */
#include "unk_task.h"
#include "unk_main.h"
#include "unk_ui.h"
#pragma optimize_for_size off

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

extern "C" {
extern Unk08A631A0 *D_08A631A0;
extern Unk089CBBEC *D_089CBBEC;
extern void func_0882B94C(Unk089CBBEC *, u16, u16, u8, u8, u8, u8, s32);
}

static inline float sin_vfpu(float x) {
    float r;
    float *pr = &r;
    float *px = &x;
    asm {
        lv.s S000, 0(px)
        vcst.s S001, VFPU_2_PI
        vmul.s S000, S000, S001
        vsin.s S010, S000
        sv.s S010, 0(pr)
    }
    return r;
}

void Unk089BAD98::func_09A6B6B8_arcade_task(s32 arg1, s32 arg2) {
    u16 t = (D_08A631A0->unkF7A554 & 0x3F) << 10;

    func_0882B94C(D_089CBBEC, (u16)arg1, (u16)arg2, 0x20,
                  (u8)((s8)(s32)(48.0f * sin_vfpu(9.58738e-5f * (u32)t)) + 0xAF), 0x20, 0xF0, 0x8E);
}
