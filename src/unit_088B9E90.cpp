/* unit_088B9E90: 0x088B9E90-0x088BA0BC (ULES01213)
 *
 * Bounds (hypothesis): 1 function between code still in assembly.
 */
#include "unk_demo.h"
#include "unk_queue.h"
#include "unk_task.h"
#include "unk_sound.h"
#include "unk_main.h"

/* func_088B9E90: state machine on +0x1C (C++ as its siblings unit_088B9BF8). */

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
extern Unk08A62D8C *D_08A62D8C;
extern Unk09C1B720 *D_09C1B720_demo_sub;
extern void func_0884D754(Unk089CC01C *, s16, s8, s32);
extern void func_08890144(Unk08A631A0 *, unsigned short, s32);
extern s32 func_088901E0(Unk08A631A0 *, ...);
extern void func_088901F8(Unk08A631A0 *, u16, s32);
extern u8 func_08890284(Unk08A631A0 *, u16, s32);
extern void func_08882A74(Unk08A62D8C *, s32, s32);
extern u8 func_09C190F0(Unk09C1B720 *);
extern u8 func_09C19270(Unk09C1B720 *);
}

void Unk089BAC94::vfunc_10() {
    switch (this->unk1C) {
    case 0:
        func_0884D754(D_089CC01C, 1, 0, 1);
        func_08890144(D_08A631A0, 0x43, 1);
        this->unk1C += 1;
        break;
    case 1:
        if (func_088901E0(D_08A631A0) != 0) {
            break;
        }
        if ((s32)((D_08A631A0->unkF7A57C & 1) != 0) != 0) {
            D_089CC434->unk2FBDC = 0;
        }
        func_088901F8(D_08A631A0, 0x43, 1);
        this->unk1C += 1;
    case 2:
        if ((func_08890284(D_08A631A0, 0x4B, 2) & 0xFF) == 0) {
            func_08890144(D_08A631A0, 0x4B, 2);
            this->unk1C += 1;
        } else {
            this->unk1C = 4;
        }
        break;
    case 3:
        if (func_088901E0(D_08A631A0) != 0) {
            break;
        }
        func_088901F8(D_08A631A0, 0x4B, 2);
        this->unk1C += 1;
    case 4:
        if (!func_09C190F0(D_09C1B720_demo_sub)) {
            break;
        }
        this->unk1C += 1;
    case 5:
        if (!func_09C19270(D_09C1B720_demo_sub)) {
            break;
        }
        this->unk1C += 1;
    case 6:
        func_08882A74(D_08A62D8C, 5, 1);
        D_09C1B720_demo_sub->unk8 = 0;
        this->unk1C += 1;
    default:
        this->unk1C = 0;
        {
            PMF pm = (PMF)&Unk089BAC94::func_09A5F280_gallery_task;
            if (pm) {
                this->unk4 = pm;
            }
        }
        break;
    }
}

