/* unit_088CC604: 0x088CC604-0x088CC828 (ULES01213)
 *
 * Bounds (hypothesis): 2 functions after func_088CC568 (NonMatching): a destructor
 * shape and a state machine on +0x8C (the cases of the switch compare in reverse
 * source order). The code after them is still in assembly.
 *
 * C++: the flag test of the state machine is a bool conversion.
 */
#include "unk_queue.h"
#include "unk_task.h"
#include "unk_main.h"
#include "unk_classes.h"

#pragma exceptions off

typedef signed char s8;
typedef unsigned short u16;
typedef unsigned char u8;
typedef short s16;
typedef int s32;
typedef void (Unk089BAB98::*PMF)();

extern "C" {
extern Unk089CC01C *D_089CC01C;
extern Unk089CC434 *D_089CC434;
extern Unk08A631A0 *D_08A631A0;
extern void func_0884D754(Unk089CC01C *, s16, s8, s32);
extern void func_08890144(Unk08A631A0 *, unsigned short, s32);
extern s32 func_088901E0(Unk08A631A0 *, ...);
extern void func_088901F8(Unk08A631A0 *, u16, s32);
extern u8 func_08890284(Unk08A631A0 *, u16, s32);
}

Unk089BAD98::~Unk089BAD98() {
}

void Unk089BAD98::vfunc_10() {
    switch (this->unk8C) {
    case 0:
        func_0884D754(D_089CC01C, 1, 0, 1);
        func_08890144(D_08A631A0, 0x49, 1);
        this->unk8C += 1;
        break;
    case 1:
        if (func_088901E0(D_08A631A0, 1) != 0) {
            break;
        }
        if ((bool) (D_08A631A0->unkF7A57C & 1) != 0) {
            D_089CC434->unk2FBDC = 0;
        }
        func_088901F8(D_08A631A0, 0x49, 1);
        this->unk8C += 1;
        break;
    case 2:
        if ((func_08890284(D_08A631A0, 0x4C, 2) & 0xFF) == 0) {
            func_08890144(D_08A631A0, 0x4C, 2);
            this->unk8C += 1;
        } else {
            this->unk8C = -1;
        }
        break;
    case 3:
        if (func_088901E0(D_08A631A0) != 0) {
            break;
        }
        func_088901F8(D_08A631A0, 0x4C, 2);
    default:
        this->unk8C = 0;
        {
            PMF pm = (PMF)&Unk089BAD98::func_09A5F280_arcade_task;
            if (pm) {
                this->unk4 = pm;
            }
        }
        break;
    }
}

