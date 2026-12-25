/* unit_09AE81E0: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AE81E0_lobby_task.
 */
#include "unk_box.h"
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
extern const s16 D_09B0B0C8_lobby_task;
extern const s16 D_09B0B0CA_lobby_task;
extern const s16 D_09B0B0CC_lobby_task;
extern const s16 D_09B0B0CE_lobby_task;
extern const s16 D_09B0B0D0_lobby_task;
extern const s16 D_09B0B0D2_lobby_task;

extern void func_0882C11C(Unk089CBBEC *, u16, u16, s16, s16, s32, s32, u8, u8, s32);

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

/* Blinking frame on the cell under the cursor. */
void func_09AE81E0_lobby_task(Unk09B22D70_A888 *self) {
    s16 n = self->unk44 % 100;
    u16 t = (D_08A631A0->unkF7A554 & 0x1F) << 11;
    f32 s = sin_vfpu(9.58738e-5f * (u32)t);

    func_0882C11C(D_089CBBEC, D_09B0B0C8_lobby_task + D_09B0B0CC_lobby_task * (n % D_09B0B0D0_lobby_task),
                  D_09B0B0CA_lobby_task + D_09B0B0CE_lobby_task * (n / D_09B0B0D0_lobby_task), D_09B0B0D2_lobby_task,
                  D_09B0B0D2_lobby_task, 0xFF, 0, 0, (s8)(s32)(96.0f * s) + 0x9F, 0x49);
}
