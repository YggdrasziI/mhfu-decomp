/* unit_09D2B720: module em83 (ULES01213)
 * Bounds (hypothesis): one function, func_09D2B720_em83.
 * Owns one pointer to a virtual member at 0x09D308B0 ({0, 0x20, 0} = C::v6),
 * 12 bytes, 8-aligned.
 */
#include "unk_lists.h"

typedef int s32;

typedef void (Unk09D19760_19030_0::*PMF)();

extern Unk09D19760 *D_09D19760;

void Unk089BF5B8::func_09D2B720_em83() {
    this->unk38 = 0;
    this->unk60 = (s32)this->unk2C;
    this->unk68 = (s32)this->unk30;
    *(char * *)&this->unk64 = (char *)&D_09D19760->unk19040[0];
    *(char * *)&this->unk6C = (char *)&D_09D19760->unk19460[0];
    {
        PMF pm = &Unk09D19760_19030_0::vfunc_20;
        if (pm) {
            this->unk4C = pm;
        }
    }
    ((Unk09D19760_19030_0 *)(char *)this)->vfunc_20();
}
