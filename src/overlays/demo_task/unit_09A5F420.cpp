/* unit_09A5F420: 0x09A5F420-0x09A5F670, overlay demo_task.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09A5F420_demo_task.
 */
#include "unk_demo.h"
#include "unk_queue.h"
#include "unk_task.h"
#include "unk_sound.h"
#include "unk_game.h"

/* func_09A5F420_demo_task: state machine step (state at +0x1C), ends by
 * setting the next step at +0x4 (pointer to member function tested by
 * __ptmf_test). C++ for the virtual call through D_089CC434.
 */

typedef int s32;
typedef unsigned char u8;
typedef void (Unk089BAB98::*PMF)();

extern "C" {
extern Unk089CC01C *D_089CC01C;
extern Unk089CC434 *D_089CC434;
extern Unk089CC438 *D_089CC438;
extern Unk08A62D8C *D_08A62D8C;
extern Unk09C1B720 *D_09C1B720;
extern void func_088B96D8(Unk089CC434 *, s32, char *);
extern u8 func_09C190F0(Unk09C1B720 *);
extern s32 func_0885115C(Unk089CC438 *);
extern void func_0888051C(Unk08A62D8C *);
extern void func_08880660(Unk08A62D8C *);
extern s32 func_088808DC(Unk08A62D8C *, s32, s32, s32, s32);
extern u8 func_08881970(Unk08A62D8C *);
}

void Unk089BAC80::func_09A5F420_demo_task() {
    switch (this->unk1C) {
    case 0:
        if ((s32)(*(u8 *)D_09C1B720 != 0) != 0) {
            this->unk1C = -1;
            return;
        }
        {
            Unk089CC01C *p = D_089CC01C;

            *(s32 *)((char *)p + 0x30) = p->unk1C;
            p->unk1C = 0;
        }
        func_088B96D8(D_089CC434, 0, 0);
        this->unk1C = this->unk1C + 1;
    case 1:
        if ((u8)func_09C190F0(D_09C1B720) == 0) {
            return;
        }
        func_0885115C(D_089CC438);
        this->unk1C = this->unk1C + 1;
        return;
    case 2:
        if (D_089CC434->vfunc_38() != 0) {
            return;
        }
        this->unk1C = this->unk1C + 1;
    case 3:
        func_0888051C(D_08A62D8C);
        this->unk1C = this->unk1C + 1;
        return;
    case 4:
        if (D_08A62D8C->unk562421 != 1) {
            return;
        }
        func_08880660(D_08A62D8C);
        this->unk1C = this->unk1C + 1;
        return;
    case 5:
        func_088808DC(D_08A62D8C, 0, 0x1588, 0x1587, 0x1589);
        this->unk1C = this->unk1C + 1;
        return;
    case 6:
        if ((u8)func_08881970(D_08A62D8C) == 1) {
            return;
        }
    }
    this->unk1C = 0;
    if (D_09C1B720->unk8 == 0) {
        PMF pm = (PMF)&Unk089BAC80::func_09A5F670_demo_task;
        if (pm) {
            this->unk4 = pm;
        }
    } else {
        this->unk20 = 3;
        {
            PMF pm = (PMF)&Unk089BAC80::func_09A60258_demo_task;
            if (pm) {
                this->unk4 = pm;
            }
        }
    }
}

