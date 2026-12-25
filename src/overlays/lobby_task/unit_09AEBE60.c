/* unit_09AEBE60: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AEBE60_lobby_task.
 */
#include "unk_box.h"
#include "unk_ui.h"
#include "unk_game.h"
#pragma optimize_for_size off

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

extern Unk089CC438 *D_089CC438;
extern Unk089CBBEC *D_089CBBEC;
extern void func_0882D6F0(Unk089CBBEC *, u16, u16, u16, u16, s32, s32, s32);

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

void func_09AEBE60_lobby_task(Unk09B22D70_A888 *self, s32 x, s32 y, s32 r, s32 g, s32 b, u8 on) {
    if (on == 1) {
        u8 c = (u32)(207.0f + 48.0f * sin_vfpu(6.2831855f * (360.0f * (f32)(D_089CC438->unk1C << 10) / 65536.0f / 360.0f)));
        func_0882D6F0(D_089CBBEC, x - 2, y - 2, 14, 14, c, c, c);
    } else {
        func_0882D6F0(D_089CBBEC, x - 1, y - 1, 12, 12, 0x80, 0x80, 0x80);
    }
    func_0882D6F0(D_089CBBEC, x, y, 10, 10, r, g, b);
}
