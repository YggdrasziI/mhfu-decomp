/* unit_088B9BF8: 0x088B9BF8-0x088B9DA8 (ULES01213)
 *
 * Bounds (hypothesis): 1 function (state machine on +0x1C; the cases of the switch
 * compare in reverse source order) between code already in units.
 *
 * C++ as its sibling unit_088B996C. The float constants are
 * declared as float arrays: as char symbols cast to float, the two loads come in
 * the other order.
 */
#include "unk_task.h"
#include "unk_main.h"
#include "unk_game.h"

typedef signed char s8;
typedef unsigned short u16;
typedef unsigned char u8;
typedef short s16;
typedef int s32;
typedef void (Unk089BAB98::*PMF)();

extern "C" {
extern Unk089CC01C *D_089CC01C;
extern Unk089CC438 *D_089CC438;
extern Unk08A631A0 *D_08A631A0;
extern void func_0884D754(Unk089CC01C *, s16, s8, s32);
extern void func_08890144(Unk08A631A0 *, unsigned short, s32);
extern s32 func_088901E0(Unk08A631A0 *, ...);
extern void func_088901F8(Unk08A631A0 *, u16, s32);
extern u8 func_08890284(Unk08A631A0 *, u16, s32);
}

void Unk089BAC80::vfunc_10() {
    switch (this->unk1C) {
    case 0:
        D_089CC438->unk494 = 1;
        func_0884D754(D_089CC01C, 1, 0, 1);
        if ((func_08890284(D_08A631A0, 0x3F, 1) & 0xFF) == 0) {
            func_08890144(D_08A631A0, 0x3F, 1);
            this->unk1C += 1;
        } else {
            this->unk1C = 2;
        }
        break;
    case 1:
        if (func_088901E0(D_08A631A0, 1) != 0) {
            break;
        }
        func_088901F8(D_08A631A0, 0x3F, 1);
        this->unk1C += 1;
    case 2:
        if ((func_08890284(D_08A631A0, 0x4B, 2) & 0xFF) == 0) {
            func_08890144(D_08A631A0, 0x4B, 2);
            this->unk1C += 1;
        } else {
            this->unk1C = -1;
        }
        break;
    case 3:
        if (func_088901E0(D_08A631A0) != 0) {
            break;
        }
        func_088901F8(D_08A631A0, 0x4B, 2);
    default:
        this->unk1C = 0;
        {
            PMF pm = (PMF)&Unk089BAC80::func_09A60590_demo_task;
            if (pm) {
                this->unk4 = pm;
            }
        }
        break;
    }
}

