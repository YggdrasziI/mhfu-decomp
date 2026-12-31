/* unit_0887F54C: 0x0887F54C-0x0887F794 (ULES01213)
 *
 * Bounds (hypothesis): 1 function (state machine on +0x1C, same shape as
 * unit_088B9BF8; the cases of the switch compare in reverse source order) between
 * code already in units.
 *
 * C++: the flag test is a bool conversion.
 */
#include "unk_demo.h"
#include "unk_task.h"
#include "unk_main.h"
#include "unk_save.h"

typedef signed char s8;
typedef unsigned short u16;
typedef unsigned char u8;
typedef short s16;
typedef int s32;
typedef void (Unk089BAB98::*PMF)();

extern "C" {
extern Unk089CC01C *D_089CC01C;
extern Unk089CC438 *D_089CC438;
extern Unk09A44C60 *D_09A44C60;
extern Unk09C1B720 *D_09C1B720_demo_sub;
extern Unk08A631A0 *D_08A631A0;
extern void func_0884D754(Unk089CC01C *, s16, s8, s32);
extern void func_08890144(Unk08A631A0 *, unsigned short, s32);
extern s32 func_088901E0(Unk08A631A0 *, ...);
extern void func_088901F8(Unk08A631A0 *, u16, s32);
extern u8 func_08890284(Unk08A631A0 *, u16, s32);
}

void Unk089BAB84::vfunc_10() {

    switch (this->unk1C) {
    case 0:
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
        if (D_089CC438->unk494 != 0) {
            if (D_09A44C60->unk9A2 == 0) {
                D_089CC438->unk498 = 0;
            } else {
                D_089CC438->unk498 = 1;
            }
        }
        D_089CC438->unk494 = 0;
        this->unk1C = 0;
        if ((bool) *(u8 *)D_09C1B720_demo_sub != 0) {
            PMF pm = (PMF)&Unk089BAB84::func_09A61530_demo_task;
            if (pm) {
                this->unk4 = pm;
            }
        } else {
            {
                PMF pm = (PMF)&Unk089BAB84::func_09A613D0_demo_task;
                if (pm) {
                    this->unk4 = pm;
                }
            }
        }
        break;
    }
}

