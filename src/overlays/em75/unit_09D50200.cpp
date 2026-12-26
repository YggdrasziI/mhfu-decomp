/* unit_09D50200: module em75 (ULES01213)
 * Bounds (hypothesis): one function, func_09D50200_em75.
 */
#include "unk_lists.h"
#include "unk_objects.h"
#include "unk_draw.h"
#pragma exceptions off
#pragma optimize_for_size off

typedef signed int s32;
typedef unsigned char u8;

extern "C" {

extern Unk089CBFFC *D_089CBFFC;
extern s32 func_0884CBD8(Unk089CBFFC *, s32, UnkObj_A *, char *, s32);
extern void func_09B671B0(Unk09C18FD0_502C *, s32);

void Unk089BF4C4::func_09D50200_em75(s32 arg1) {
    Unk089BF4C4_F0_2 *sub;

    if (this->unk84 != 0 && (s32)((this->unk84->unk4 & 4) != 0) == 0) {
        func_0884CBD8(D_089CBFFC, 7, (UnkObj_A *)this->unk84, (char *)&this->unk84->unk20, 1);
        if ((u8)arg1 == 0) {
            this->unk84->unk4 |= 4;
        }
    }
    switch (this->unkD) {
    case 2:
    case 3:
        sub = &this->unkF0_2;
        if (sub->unk14 != 0 && (s32)((sub->unk14->unk4 & 4) != 0) == 0) {
            func_0884CBD8(D_089CBFFC, 7, (UnkObj_A *)sub->unk14, (char *)&sub->unk14->unk20, 1);
            if ((u8)arg1 == 0) {
                sub->unk14->unk4 |= 4;
            }
        }
        break;
    }
    func_09B671B0(this, arg1);
}

}
