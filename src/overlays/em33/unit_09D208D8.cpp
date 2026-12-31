/* unit_09D208D8: module em33 (ULES01213)
 * Bounds (hypothesis): one function, func_09D208D8_em33.
 * Owns two pointers to virtual members at 0x09D264E0 ({0, 0x24, 0} = C::v7)
 * and 0x09D264F0 ({0, 0x20, 0} = C::v6), 12 bytes each, 8-aligned.
 * The 8-alignment comes from the link (`section_align` of em33).
 */
#include "unk_lists.h"

typedef unsigned char u8;

typedef void (Unk09D19760_19030_0::*PMF)();

extern "C" {

extern Unk09D19760 *D_09D19760_game_sub;
extern Unk09D19760_19BC0 *func_09C336F0(Unk09D19760 *p, u8 count, u8 val, u8 mode);
extern void func_09C56DF8(Unk09D19760_19BC0 *p, Unk09D19760_19030_0 *v);

void Unk089BEAFC::vfunc_1C() {
    Unk09D19760_19BC0 *p;

    this->unk80 = this->unk2C;
    this->unk88 = this->unk30;
    this->unk84 = &D_09D19760_game_sub->unk19040[0];
    this->unk8C = &D_09D19760_game_sub->unk19460[0];
    this->unk38 = 0;
    this->unk60 = 0;
    this->unk3A = 0;
    p = func_09C336F0(D_09D19760_game_sub, 1, (this->unk20 & 0xFF000000) >> 24, 0);
    *(Unk09D19760_19BC0 * *)&this->unk44 = p;
    if (p == 0) {
        this->unk48 &= ~0x10;
        {
            PMF pm = &Unk09D19760_19030_0::vfunc_24;
            if (pm) {
                *(PMF *)&this->unk4C = pm;
            }
        }
        return;
    } else {
        this->unk41 = 1;
        func_09C56DF8(*(Unk09D19760_19BC0 * *)&this->unk44, this);
        this->unk48 |= 0x10;
        {
            PMF pm = &Unk09D19760_19030_0::vfunc_20;
            if (pm) {
                *(PMF *)&this->unk4C = pm;
            }
        }
    }
}

}
