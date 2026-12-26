/* unit_09ADBDD0: 0x09ADBDD0-0x09ADBF50, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09ADBDD0_game_task.
 */
#include "unk_quest.h"
#include "unk_objects.h"
#include "unk_kinds.h"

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
extern void func_09AC8690_game_task(UnkObj_A *arg0, u16 arg1, u16 arg2, u8 arg3);
}

/* func_09ADBDD0_game_task (game_task.ovl, ULES01213) */
void Unk089BC074::vfunc_88(unsigned short arg1, unsigned short arg2, unsigned char arg3) {
    f32 b;

    if (this->unk6DB != 0) {
        func_09AD0FA8_game_task(this);
    }
    switch (arg1) {
    case 1:
        switch (arg2) {
        case 0:
            func_09AD9860_game_task(this, 1000.0f, 100.0f, 0);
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
            func_09AD9860_game_task(this, 1000.0f, b, 0);
            break;
        }
        break;
    case 3:
        break;
    case 5:
        if (arg2 == 4) {
            if (func_0886A58C(D_08A62C7C, this) != 0) {
                func_09ADA340_game_task(this);
            }
        }
        break;
    case 4:
        break;
    case 6:
        break;
    }
    this->unk4B0 = 1.0f;
    func_09AC8690_game_task(this, arg1, arg2, arg3);
}
