/* unit_09C57960: func_09C57960_game_sub, overlay game_sub.ovl (ULES01213)
 * The pointer to member is a local initialised from a constant to a VIRTUAL
 * member: the compiler emits {0, 0x24, 0} (this delta, vtable slot offset,
 * vptr offset) in the unit's .data, 12 bytes at 0x09CE54D0, with no
 * relocation. Offset 0x24 is the eighth virtual function (8-byte vtable
 * header). C is a placeholder class; v0..v7 are placeholder names.
 */

#include "unk_lists.h"

typedef int s32;
typedef float f32;

typedef void (Unk09D19760_19030_0::*PMF)();

void Unk089BDB70::func_09C57960_game_sub() {
    Unk089BDB70_60 *e;
    s32 i;

    e = this->unk60;
    if (this->unk38++ >= 30) {
        this->unk48 &= ~0x10;
        PMF pm = &Unk09D19760_19030_0::vfunc_24;
        if (pm) {
            this->unk4C = pm;
        }
        return;
    }
    {
        this->unk48 |= 0x10;
        for (i = 0; i < 9; i++, e++) {
            e->unk10.x += e->unk20.x;
            e->unk10.y += e->unk20.y;
            e->unk10.z += e->unk20.z;
            e->unk20.x += e->unk30.x;
            e->unk20.y += e->unk30.y;
            e->unk20.z += e->unk30.z;
            e->unk40 += 0x200;
            e->unk44 += 0x240;
            e->unk48 += 0x300;
            if (e->unk0 != 0) {
                e->unk0->unk10.x = e->unk10.x;
                e->unk0->unk10.y = e->unk10.y;
                e->unk0->unk10.z = e->unk10.z;
            }
        }
    }
}
