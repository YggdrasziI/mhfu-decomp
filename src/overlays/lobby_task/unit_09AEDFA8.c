/* unit_09AEDFA8: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AEDFA8_lobby_task.
 */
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

extern Unk08A631A0 *D_08A631A0;
extern Unk089CBBEC *D_089CBBEC;
extern void func_0882C11C(Unk089CBBEC *, u16, u16, s16, s16, u8, u8, u8, s32, s32);

static inline f32 sin_vfpu(f32 x) {
    f32 r;
    f32 *pr = &r;
    f32 *px = &x;
    asm {
        lv.s S000, 0(px)
        vcst.s S001, VFPU_2_PI
        vmul.s S000, S000, S001
        vsin.s S010, S000
        sv.s S010, 0(pr)
    }
    return r;
}

void func_09AEDFA8_lobby_task(s16 x, s16 y, u16 w, u16 h, s32 a) {
    u16 t = (D_08A631A0->unkF7A554 & 0x1F) << 11;
    f32 s = sin_vfpu(9.58738e-5f * (u32)t);
    func_0882C11C(D_089CBBEC, x, y, w, h, (s8)(s32)(108.0f * s) + 0x8C, (s8)(s32)(6.0f * s) + 0xF8,
                  (s8)(s32)(38.0f * s) + 0xD6, a, 0x49);
}
