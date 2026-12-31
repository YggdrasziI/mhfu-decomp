/* unit_09A5F280: 0x09A5F280-0x09A5F420, overlay demo_task.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09A5F280_demo_task.
 */
#include "unk_task.h"
#include "unk_queue.h"
#include "unk_heap.h"
#include "unk_main.h"
#include "unk_ui.h"
#include "unk_game.h"
#include "unk_lobby_parts.h"

typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;
typedef void (Unk089BAB98::*PMF)();

extern "C" {
extern Unk089CC434 *D_089CC434;
extern Unk089CC438 *D_089CC438;
extern Unk089CBBEC *D_089CBBEC;
extern Unk08A631A0 *D_08A631A0;
extern Unk09A0B540 *D_09A0B540;
extern u16 D_09C1AE80_demo_sub[];
extern char *func_08898694(Unk09A0B540 *, s32, s32);
extern char *func_08898898(Unk09A0B540 *, s32);
extern s32 func_0883104C(Unk089CBBEC *);
}

void Unk089BAC80::func_09A5F280_demo_task() {
    char *buf;

    switch (this->unk1C) {
    case 0:
        if (D_089CC438->unk424 != 0) {
            this->unk1C = -1;
            break;
        }
        buf = func_08898694(D_09A0B540, 0, 0x53800);
        if (buf == 0) {
            return;
        }
        D_089CC434->vfunc_34(D_09C1AE80_demo_sub[D_08A631A0->unkF7A574], (void *)buf, -1, 0, 0, 1);
        this->unk1C++;
        break;
    case 1:
        if (D_089CC434->vfunc_38() != 0) {
            break;
        }
        D_089CC438->unk424 = func_08898898(D_09A0B540, 0);
        this->unk1C++;
        break;
    case 2:
        if ((u8)func_0883104C(D_089CBBEC) == 1) {
            this->unk1C++;
        }
        break;
    default:
        this->unk1C = 0;
        {
            PMF pm = (PMF)&Unk089BAC80::func_09A5F420_demo_task;
            if (pm) {
                this->unk4 = pm;
            }
        }
        break;
    }
}

