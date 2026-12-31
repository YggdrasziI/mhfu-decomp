/* unit_09D2B720: module em83 (ULES01213)
 * Bounds (hypothesis): one function, func_09D2B720_em83.
 * Owns one pointer to a virtual member at 0x09D308B0 ({0, 0x20, 0} = C::v6),
 * 12 bytes, 8-aligned.
 */
#include "unk_lists.h"

typedef int s32;

typedef void (Unk09D19760_19030_0::*PMF)();

extern Unk09D19760 *D_09D19760_game_sub;

void Unk089BF5B8::vfunc_1C() {
    this->unk38 = 0;
    this->unk60 = (UnkObj_A_50 *)this->unk2C;
    this->unk68 = (UnkObj_A_70 *)this->unk30;
    this->unk64 = &D_09D19760_game_sub->unk19040[0];
    this->unk6C = &D_09D19760_game_sub->unk19460[0];
    {
        PMF pm = &Unk09D19760_19030_0::vfunc_20;
        if (pm) {
            this->unk4C = pm;
        }
    }
    ((Unk09D19760_19030_0 *)(char *)this)->vfunc_20();
}
