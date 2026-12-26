/* unit_09AE9140: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AE9140_lobby_task.
 */
#include "unk_box.h"
#include "unk_main.h"
#include "unk_ui.h"

#pragma exceptions off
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
extern const volatile u16 D_09B0B128_lobby_task;
extern const volatile u16 D_09B0B12A_lobby_task;
extern s16 D_09B0B12C_lobby_task;
extern const s16 D_09B0B130_lobby_task;
extern const s16 D_09B0B132_lobby_task;

extern void func_0882DCA0(Unk089CBBEC *, s32, s32, s32, s32, s32);
extern void func_0882B624(Unk089CBBEC *, u16, u16, u8, u8, u8, s32, s32);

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

/* Two bars and the blinking arrow between them. */
void Unk09B22D70_A888::func_09AE9140_lobby_task(s16 x, s16 y, s32 arg3) {
    u16 t;
    f32 s;

    func_0882DCA0(D_089CBBEC, (u16)x, (u16)y, D_09B0B128_lobby_task, D_09B0B12A_lobby_task, 0xFF);
    func_0882DCA0(D_089CBBEC, (u16)x, (u16)(y + D_09B0B12C_lobby_task), D_09B0B128_lobby_task, D_09B0B12A_lobby_task, 0xFF);
    t = (D_08A631A0->unkF7A554 & 0x1F) << 11;
    s = sin_vfpu(9.58738e-5f * (u32)t);
    func_0882B624(D_089CBBEC, x + D_09B0B130_lobby_task, y + D_09B0B132_lobby_task, (s8)(s32)(95.0f * s) + 0x9F,
                  (s8)(s32)(63.0f * s) + 0xBF, 0xFF, 0x9C, 0);
}

}
