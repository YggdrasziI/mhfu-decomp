/* unit_09A5FB10: 0x09A5FB10-0x09A5FD88, overlay demo_task.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09A5FB10_demo_task.
 */
#include "unk_demo.h"
#include "unk_task.h"

typedef int s32;
typedef short s16;
typedef unsigned char u8;
typedef void (Unk089BAB98::*PMF)();

extern "C" {
extern Unk089CC01C *D_089CC01C;
extern s32 D_08A62C6C;
extern Unk09C1B720 *D_09C1B720_demo_sub;
extern void func_0884D790(Unk089CC01C *, s16, s32);
extern u8 func_09C19348(Unk09C1B720 *);
extern void func_09C19440(Unk09C1B720 *, s32);
}

static inline u8 busy(void) {
    s32 s = D_089CC01C->unk1C;
    if (s == 0 || s == 3) {
        return 0;
    }
    return 1;
}

void Unk089BAC80::func_09A5FB10_demo_task() {
    u8 r = func_09C19348(D_09C1B720_demo_sub);

    switch (this->unk1C) {
    case 0:
        func_0884D790(D_089CC01C, 0x10, 0);
        this->unk28 = 0;
        this->unk1C = this->unk1C + 1;
        break;
    case 1:
        if (!busy()) {
            this->unk24 = 0x3C;
            this->unk1C = this->unk1C + 1;
        }
        break;
    case 2:
        if (this->unk24 > 0) {
            this->unk24 = this->unk24 - 1;
        }
        if (r == 1) {
            if (this->unk24 == 0) {
                func_0884D790(D_089CC01C, 0x10, 1);
                this->unk1C = this->unk1C + 1;
            } else if (this->unk20 >= 2 && this->unk28 == 1) {
                func_0884D790(D_089CC01C, 0x10, 1);
                this->unk1C = this->unk1C + 1;
            }
        }
        break;
    case 3:
        if (!busy()) {
            this->unk1C = 0;
            if (this->unk28 == 1 && this->unk20 >= 2) {
                PMF pm = (PMF)&Unk089BAC80::func_09A60258_demo_task;
                if (pm) {
                    this->unk4 = pm;
                }
            } else {
                if (this->unk20 < 2) {
                    this->unk20 = 2;
                }
                {
                    PMF pm = (PMF)&Unk089BAC80::func_09A5FD88_demo_task;
                    if (pm) {
                        this->unk4 = pm;
                    }
                }
            }
        }
        break;
    }
    if (D_08A62C6C & 0x4008) {
        this->unk28 = 1;
    }
    func_09C19440(D_09C1B720_demo_sub, 0);
}
