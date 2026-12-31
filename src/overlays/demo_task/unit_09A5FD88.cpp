/* unit_09A5FD88: 0x09A5FD88-0x09A60058, overlay demo_task.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09A5FD88_demo_task.
 */
#include "unk_demo.h"
#include "unk_task.h"

/* func_09A5FD88_demo_task: state machine step of the demo task (state at +0x1C). */

typedef int s32;
typedef short s16;
typedef unsigned char u8;
typedef void (Unk089BAB98::*PMF)();

extern "C" {
extern Unk089CC01C *D_089CC01C;
extern s32 D_08A62C6C;
extern Unk09C1B720 *D_09C1B720_demo_sub;
extern void func_0884D790(Unk089CC01C *, s16, s32);
extern void func_09C19440(Unk09C1B720 *, s32);
}

static inline u8 busy(void) {
    s32 st = D_089CC01C->unk1C;
    if (st == 0 || st == 3) {
        return 0;
    }
    return 1;
}

void Unk089BAC80::func_09A5FD88_demo_task() {
    switch (this->unk1C) {
    case 0:
        func_0884D790(D_089CC01C, 0x10, 0);
        this->unk1C = this->unk1C + 1;
        break;
    case 1:
        if (!busy()) {
            this->unk24 = 0x5A;
            this->unk1C = this->unk1C + 1;
        }
        break;
    case 2:
        if (this->unk24 > 0) {
            this->unk24 = this->unk24 - 1;
        }
        if (this->unk24 == 0) {
            func_0884D790(D_089CC01C, 0x10, 1);
            this->unk20 = 3;
            this->unk1C = this->unk1C + 1;
        } else if (this->unk20 >= 3 && this->unk28 == 1) {
            func_0884D790(D_089CC01C, 0x10, 1);
            this->unk1C = this->unk1C + 1;
        }
        break;
    case 3:
        if (!busy()) {
            this->unk1C = 0;
            if (this->unk28 == 1 && this->unk20 >= 3) {
                PMF pm = (PMF)&Unk089BAC80::func_09A60258_demo_task;
                if (pm) {
                    this->unk4 = pm;
                }
            } else {
                {
                    PMF pm = (PMF)&Unk089BAC80::func_09A60058_demo_task;
                    if (pm) {
                        this->unk4 = pm;
                    }
                }
            }
        }
        break;
    case 4:
        if (!busy()) {
            this->unk1C = 0;
            {
                PMF pm = (PMF)&Unk089BAC80::func_09A60258_demo_task;
                if (pm) {
                    this->unk4 = pm;
                }
            }
        }
        break;
    }
    if (D_08A62C6C & 0x4008) {
        this->unk28 = 1;
    }
    func_09C19440(D_09C1B720_demo_sub, 4);
}
