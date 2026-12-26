/* unit_09D1CD20: module em54 (ULES01213)
 * Bounds (hypothesis): one function, func_09D1CD20_em54.
 */
#include "unk_lists.h"
#include "unk_objects.h"
#include "unk_draw.h"
#pragma exceptions off
#pragma optimize_for_size off

typedef signed int s32;
typedef short s16;
typedef unsigned char u8;

extern "C" {

extern Unk089CBFFC *D_089CBFFC;
extern s16 D_09D350A0_em54[];
extern s32 func_0884CBD8(Unk089CBFFC *, s32, UnkObj_A *, char *, s32);
extern void func_09B671B0(Unk09C18FD0_502C *, s32);

void Unk089BEB90::func_09D1CD20_em54(s32 arg1) {
    s32 n;
    Unk089BEB90_E0_20 *p;
    s32 i;

    n = D_09D350A0_em54[this->unkD];
    p = this->unkE0.unk20;

    for (i = 0; i < n; i++, p++) {
        if (p->unk30 != 0) {
            switch (this->unkD) {
            case 0:
            case 2:
                if ((s32)((p->unk30->unk4 & 4) != 0) == 0) {
                    func_0884CBD8(D_089CBFFC, 7, (UnkObj_A *)p->unk30, (char *)&p->unk30->unk20, 0);
                    if ((u8)arg1 == 0) {
                        p->unk30->unk4 |= 4;
                    }
                }
                break;
            }
        }
    }
    if (this->unk84 != 0 && (s32)((this->unk84->unk4 & 4) != 0) == 0) {
        func_0884CBD8(D_089CBFFC, 7, (UnkObj_A *)this->unk84, (char *)&this->unk84->unk20, 0);
        if ((u8)arg1 == 0) {
            this->unk84->unk4 |= 4;
        }
    }
    func_09B671B0((Unk09C18FD0_502C *)this, arg1);
}

}
