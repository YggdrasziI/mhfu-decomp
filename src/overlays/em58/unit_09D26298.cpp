/* unit_09D26298: module em58 (ULES01213)
 * Bounds (hypothesis): one function, func_09D26298_em58.
 * Owns two pointers to virtual members at 0x09D2A938 ({0, 0x24, 0} = C::v7)
 * and 0x09D2A948 ({0, 0x20, 0} = C::v6), 12 bytes each, 8-aligned.
 */
#include "unk_lists.h"
#include "unk_nodes.h"
#include "unk_objects.h"

typedef unsigned short u16;
typedef unsigned char u8;

typedef void (Unk09D19760_19030_0::*PMF)();

extern "C" {

extern Unk09D19760 *D_09D19760_game_sub;
extern Unk09D19760_19BC0 *func_09C336F0(Unk09D19760 *p, u8 count, u8 val, u8 mode);
extern void func_09C56DF8(Unk09D19760_19BC0 *p, char *v);

void Unk089BF044::vfunc_1C() {
    Unk09D19760_19BC0 *p;

    this->unk60 = 0;
    this->unk38 = 0;
    this->unk64 = 0;
    this->unk62 = this->unkC->unk324[0];
    p = func_09C336F0(D_09D19760_game_sub, 1, (this->unk20 & 0xFF000000) >> 24, 0);
    *(Unk09D19760_19BC0 **)&this->unk44 = p;
    if (p != 0) {
        p->unk20 = 0;
        this->unk41 = 1;
        func_09C56DF8(this->unk44, (char *)this);
    } else {
        PMF pm = &Unk09D19760_19030_0::vfunc_24;
        if (pm) {
            this->unk4C = pm;
        }
        return;
    }
    this->unk48 |= 0x10;
    {
        PMF pm = &Unk09D19760_19030_0::vfunc_20;
        if (pm) {
            this->unk4C = pm;
        }
    }
    (this)->vfunc_20();
}

}
