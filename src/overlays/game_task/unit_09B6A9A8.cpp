/* unit_09B6A9A8: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09B6A9A8_game_task.
 */
#include "unk_lists.h"
#include "unk_objects.h"
#include "unk_draw.h"
#pragma exceptions off

typedef int s32;
typedef signed char s8;
typedef unsigned char u8;

extern "C" {

extern Unk089CBFFC *D_089CBFFC;
extern s8 D_09BFDF30_game_task[];
extern s32 func_0884CBD8(Unk089CBFFC *, s32, UnkObj_A *, char *, s32);
extern void func_09B671B0_game_task(Unk09C18FD0_502C *, s32);

void Unk089BD35C::func_09B6A9A8_game_task(s32 arg1) {
    Unk089BD35C_E0 *p;
    s32 i;

    switch (D_09BFDF30_game_task[this->unkD]) {
    case 1:
        switch (this->unkD) {
        case 0x16:
            p = this->unkE0;
            for (i = 0; i < 2; i++, p++) {
                if (p->unk4 != 0 && (s32)((*(s32 *)(p->unk4 + 4) & 4) != 0) == 0) {
                    func_0884CBD8(D_089CBFFC, 7, (UnkObj_A *)p->unk4, p->unk4 + 0x20, 0);
                    if ((u8)arg1 == 0) {
                        *(s32 *)(p->unk4 + 4) |= 4;
                    }
                }
            }
            break;
        }
        break;
    }
    if (((char *)this->unk84) != 0 && (s32)((*(s32 *)(((char *)this->unk84) + 4) & 4) != 0) == 0) {
        func_0884CBD8(D_089CBFFC, 5, (UnkObj_A *)((char *)this->unk84), ((char *)this->unk84) + 0x20, 0);
        if ((u8)arg1 == 0) {
            *(s32 *)(((char *)this->unk84) + 4) |= 4;
        }
    }
    func_09B671B0_game_task((Unk09C18FD0_502C *)this, arg1);
}

}
