/* unit_09C659B0: 0x09C659B0-0x09C65C4C, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09C659B0_game_sub.
 * Owns the jump table jtbl_09CF9C08_game_sub (6 words) in its .rodata.
 */
#include "unk_lists.h"
#include "unk_draw.h"
#include "unk_objects.h"
#include "unk_kinds.h"
#pragma exceptions off

typedef int s32;
typedef signed char s8;
typedef unsigned char u8;
typedef unsigned int u32;

extern "C" {

extern Unk089CBFFC *D_089CBFFC;
extern s32 func_0884CBD8(Unk089CBFFC *, s32, UnkObj_A *, Vec *, s32);
extern u8 func_08865BAC(UnkObj_A *);

void Unk089BDC88::vfunc_14() {
    Unk09AC46B0 *obj;
    Unk09D19760_19BC0 **list;
    s32 i;
    Unk09D19760_19BC0 *e;

    obj = (Unk09AC46B0 *)(this->unkC);
    if ((u8)func_08865BAC(obj) == 0) {
        return;
    }
    list = (Unk09D19760_19BC0 * *)&this->unk70;
    switch (this->unk24) {
    case 0:
        switch (this->unk29) {
        case 0:
            break;
        case 1:
            if (this->unk38 < 10) {
                e = this->unk44;
                func_0884CBD8(D_089CBFFC, 5, (UnkObj_A *)e, &e->unk10, 0);
            }
            break;
        case 2:
            if (this->unk38 < 12) {
                e = this->unk44;
                func_0884CBD8(D_089CBFFC, 5, (UnkObj_A *)e, &e->unk10, 0);
            }
            break;
        }
        break;
    case 1:
        if ((s32)((obj->unk638 & 0x20) != 0) != 0) {
            e = this->unk44;
            func_0884CBD8(D_089CBFFC, 7, (UnkObj_A *)e, &e->unk10, 0);
        }
        break;
    case 2:
        if ((s32)(((u32)obj->unk4 & 4) != 0) == 1) {
            break;
        }
        for (i = 0; i < 3; i++, list++) {
            e = list[20];
            if (e != 0) {
                if (i != 2 || this->unk2B != 0) {
                    func_0884CBD8(D_089CBFFC, 7, (UnkObj_A *)e, &e->unk10, 0);
                }
            }
        }
        break;
    case 3:
        switch (this->unk2B) {
        case 3:
            e = this->unk44;
            func_0884CBD8(D_089CBFFC, 7, (UnkObj_A *)e, &e->unk10, 0);
            break;
        default:
            e = this->unk44;
            func_0884CBD8(D_089CBFFC, 5, (UnkObj_A *)e, &e->unk10, 0);
            break;
        }
        break;
    case 4:
        if ((s32)((s8)((Unk089BCE3C *)this->unkC)->unk790.unk53 != 0) != 0) {
            break;
        }
        if (this->unkC->unk230 < 0xFF) {
            e = this->unk44;
            func_0884CBD8(D_089CBFFC, 7, (UnkObj_A *)e, &e->unk10, 0);
        } else {
            e = this->unk44;
            func_0884CBD8(D_089CBFFC, 5, (UnkObj_A *)e, &e->unk10, 0);
        }
        break;
    case 5:
        for (i = 0; i < 3; i++, list++) {
            e = list[20];
            if (e != 0) {
                func_0884CBD8(D_089CBFFC, 5, (UnkObj_A *)e, &e->unk10, 0);
            }
        }
        break;
    }
}

}
