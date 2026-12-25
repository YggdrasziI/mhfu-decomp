/* unit_09AE86A0: 0x09AE86A0-0x09AE8788, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AE86A0_game_task.
 */
#include "unk_objects.h"
#pragma optimize_for_size off

typedef int s32;
typedef short s16;
typedef unsigned char u8;
typedef unsigned short u16;
typedef float f32;

extern "C" {
extern f32 func_09AD84C0_game_task(UnkObj_A *self);
extern void func_09AD9860_game_task(UnkObj_A *s, f32 a, f32 b, u16 flags);
extern void func_09AC8690_game_task(UnkObj_A *arg0, s32 arg1, s32 arg2, u8 arg3);
void func_09AE86A0_game_task(Unk09AC46B0 *arg0, s32 arg1, u8 arg2);
}

/* func_09AE86A0_game_task (game_task.ovl, ULES01213) */
void func_09AE86A0_game_task(Unk09AC46B0 *arg0, s32 arg1, u8 arg2) {
    s16 cur;

    arg0->unk280 = 0;
    arg0->unk4B0 = 1.0f;
    switch ((u16)arg1) {
    case 2:
        break;
    case 0:
        cur = arg0->unk2E4;
        if (cur < (s16)(arg0->unk41E * func_09AD84C0_game_task(arg0))) {
            arg1 = 3;
        }
    case 1:
    case 3:
        func_09AD9860_game_task(arg0, 1000.0f, 550.0f, 6);
        break;
    }
    func_09AC8690_game_task(arg0, 1, arg1, arg2);
}
