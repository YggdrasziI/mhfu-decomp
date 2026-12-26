/* unit_088B996C: 0x088B996C-0x088B9B0C (ULES01213)
 *
 * Bounds (hypothesis): 1 function (state machine on +0x34; the cases of the switch
 * compare in reverse source order) between code already in units.
 *
 * C++: the flag test of case 0 is a bool conversion. The float constants are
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

void Unk09A44C5C::vfunc_10() {
    switch (this->unk34) {
    case 0:
        if ((bool) (D_089CC438->unk6AF14 & 8) != 0) {
            func_0884D754(D_089CC01C, 1, 0, 1);
        }
        func_08890144(D_08A631A0, 0x47, 1);
        this->unk34 += 1;
        break;
    case 1:
        if (func_088901E0(D_08A631A0, 1) != 0) {
            break;
        }
        func_088901F8(D_08A631A0, 0x47, 1);
        this->unk34 += 1;
    case 2:
        if ((func_08890284(D_08A631A0, 0x4C, 2) & 0xFF) == 0) {
            func_08890144(D_08A631A0, 0x4C, 2);
            this->unk34 += 1;
        } else {
            this->unk34 = -1;
        }
        break;
    case 3:
        if (func_088901E0(D_08A631A0) != 0) {
            break;
        }
        func_088901F8(D_08A631A0, 0x4C, 2);
    default:
        this->unk34 = 0;
        {
            PMF pm = (PMF)&Unk09A44C5C::func_09A5F280_game_task;
            if (pm) {
                this->unk4 = pm;
            }
        }
        break;
    }
}

