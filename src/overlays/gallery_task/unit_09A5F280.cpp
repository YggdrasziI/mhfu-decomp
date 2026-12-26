/* unit_09A5F280: 0x09A5F280-0x09A5F500, overlay gallery_task.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09A5F280_gallery_task.
 */
#include "unk_queue.h"
#include "unk_task.h"
#include "unk_heap.h"
#include "unk_sound.h"
#include "unk_game.h"

/* func_09A5F280_gallery_task, overlay gallery_task.ovl (ULES01213)
 *
 * C++: virtual calls through D_089CC434 ($t9). State machine on a task
 * object (state at +0x1C), next step at +0x4 a pointer to member function
 * tested by __ptmf_test. The pointer copy is a struct with an array member
 * (three loads then three stores; named members copy one by one).
 */

typedef int s32;
typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef void (Unk089BAB98::*PMF)();

extern "C" {
extern u8 D_09A60F86_gallery_task[];
extern u8 D_09A61260_gallery_task[];
extern Unk089CC01C *D_089CC01C;
extern Unk089CC434 *D_089CC434;
extern Unk089CC438 *D_089CC438;
extern Unk09A0B540 *D_09A0B540;
extern Unk08A62D8C *D_08A62D8C;
extern s32 func_08898694(Unk09A0B540 *, s32, s32);
extern void func_0884FAFC(Unk089CC438 *, s32);
extern void func_0888571C(Unk08A62D8C *, s32, s32);
extern void func_088807CC(Unk08A62D8C *, u16);
extern void func_0884D790(Unk089CC01C *, s16, s32);
extern s32 func_09A603F8_gallery_task(Unk089BAC94 *, s8);
}

void Unk089BAC94::func_09A5F280_gallery_task() {
    Unk089CC01C *p;
    s32 i;

    switch (this->unk1C) {
    case 0:
        p = D_089CC01C;
        *(s32 *)((char *)p + 0x30) = p->unk1C;
        p->unk1C = 0;
        D_089CC434->vfunc_34(0x24, (void *)func_08898694(D_09A0B540, 0x12, 0x51500), -1, 0, 0, 1);
        this->unk1C = this->unk1C + 1;
        break;
    case 1:
        if (D_089CC434->vfunc_38() != 0) {
            break;
        }
        p = D_089CC01C;
        if (p->unk1C == 0) {
            p->unk1C = *(s32 *)((char *)p + 0x30);
        }
        {
            PMF pm = (PMF)&Unk089BAC94::func_09A5F500_gallery_task;
            if (pm) {
                this->unk4 = pm;
            }
        }
        this->unk1C = 0;
        if (D_089CC438->unk480 != 0) {
            this->unk20 = D_089CC438->unk482 >> 8;
            this->unk21 = D_089CC438->unk482;
            if (D_089CC438->unk423 != 0) {
                func_0884FAFC(D_089CC438,
                    *(s16 *)(D_09A61260_gallery_task + *(u16 *)(D_09A60F86_gallery_task + this->unk22[this->unk21] * 12) * 4));
            }
            func_0888571C(D_08A62D8C, 1, 1);
            func_088807CC(D_08A62D8C, 0);
        } else {
            this->unk20 = 0;
            this->unk21 = 0;
            D_089CC438->unk48C = D_089CC438->unk6ADF0;
            D_089CC438->unk490 = D_089CC438->unk6ADF4;
        }
        this->unk5F = 0;
        for (i = 0; i < 0x3D; i++) {
            if (func_09A603F8_gallery_task(this, i) != 0) {
                this->unk22[this->unk5F] = i;
                this->unk5F = this->unk5F + 1;
            }
        }
        D_089CC438->unk480 = 1;
        func_0884D790(D_089CC01C, 0x10, 0);
        break;
    }
}

