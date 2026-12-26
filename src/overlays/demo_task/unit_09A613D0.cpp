/* unit_09A613D0: 0x09A613D0-0x09A61530, overlay demo_task.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09A613D0_demo_task.
 */
#include "unk_demo.h"
#include "unk_queue.h"
#include "unk_task.h"

typedef int s32;
typedef unsigned char u8;
typedef void (Unk089BAB98::*PMF)();

extern "C" {
extern Unk089CC01C *D_089CC01C;
extern Unk089CC434 *D_089CC434;
extern Unk09C1B720 *D_09C1B720;
extern void func_088B96D8(Unk089CC434 *, s32, char *);
extern void func_088B97A0(Unk089CC434 *);
extern u8 func_09C190F0(Unk09C1B720 *);
extern u8 func_09C19270(Unk09C1B720 *);
extern u8 func_09C19348(Unk09C1B720 *);
}

void Unk089BAB84::func_09A613D0_demo_task() {
    switch (this->unk1C) {
    case 0: {
        Unk089CC01C *p = D_089CC01C;
        *(s32 *)((char *)p + 0x30) = p->unk1C;
        p->unk1C = 0;
        func_088B96D8(D_089CC434, 0, 0);
        this->unk1C = this->unk1C + 1;
    }
    case 1:
        if (func_09C190F0(D_09C1B720) == 0) {
            return;
        }
        this->unk1C = this->unk1C + 1;
    case 2:
        if (func_09C19270(D_09C1B720) == 0) {
            return;
        }
        this->unk1C = this->unk1C + 1;
    case 3:
        if (func_09C19348(D_09C1B720) == 0) {
            return;
        }
        {
            Unk089CC01C *q = D_089CC01C;
            if (q->unk1C == 0) {
                q->unk1C = *(s32 *)((char *)q + 0x30);
            }
        }
        func_088B97A0(D_089CC434);
        this->unk1C = 0;
        {
            PMF pm = (PMF)&Unk089BAB84::func_09A61530_demo_task;
            if (pm) {
                this->unk4 = pm;
            }
        }
        break;
    }
}
