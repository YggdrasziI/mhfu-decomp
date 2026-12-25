/* unit_09ADBDD0: 0x09ADBDD0-0x09ADBF50, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09ADBDD0_game_task.
 */
#include "unk_quest.h"
#include "unk_objects.h"

typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;
typedef float f32;

extern "C" {
extern Unk08A62C7C *D_08A62C7C;

extern void func_09AD0FA8_game_task(UnkObj_A *arg0);
extern void func_09AD9860_game_task(UnkObj_A *s, f32 a, f32 b, u16 flags);
extern s32 func_0886A58C(Unk08A62C7C *arg0, UnkObj_A *arg1);
extern void func_09ADA340_game_task(UnkObj_A *p);
extern void func_09AC8690_game_task(UnkObj_A *arg0, s32 arg1, s32 arg2, u8 arg3);
void func_09ADBDD0_game_task(Unk09AC46B0 *arg0, s32 arg1, s32 arg2, u8 arg3);
}

/* func_09ADBDD0_game_task (game_task.ovl, ULES01213) */
void func_09ADBDD0_game_task(Unk09AC46B0 *arg0, s32 arg1, s32 arg2, u8 arg3) {
    f32 b;

    if (arg0->unk6DB != 0) {
        func_09AD0FA8_game_task(arg0);
    }
    switch ((u16)arg1) {
    case 1:
        switch ((u16)arg2) {
        case 0:
            func_09AD9860_game_task(arg0, 1000.0f, 100.0f, 0);
            break;
        case 1:
        case 2:
        case 3:
        case 14:
            b = 100.0f;
            goto call;
        case 9:
        case 10:
            b = 300.0f;
        call:
            func_09AD9860_game_task(arg0, 1000.0f, b, 0);
            break;
        }
        break;
    case 3:
        break;
    case 5:
        if ((u16)arg2 == 4) {
            if (func_0886A58C(D_08A62C7C, arg0) != 0) {
                func_09ADA340_game_task(arg0);
            }
        }
        break;
    case 4:
        break;
    case 6:
        break;
    }
    arg0->unk4B0 = 1.0f;
    func_09AC8690_game_task(arg0, arg1, arg2, arg3);
}
