/* unit_09D27B40: module em15 (ULES01213)
 * Bounds (hypothesis): one function, func_09D27B40_em15.
 */
#include "unk_objects.h"
#include "unk_kinds.h"
#include "unk_game.h"

typedef signed char s8;
typedef unsigned char u8;

extern "C" {
extern Unk089CC438 *D_089CC438;

extern void func_09ABAEF0(UnkObj_A *);
}

void Unk089BBC84::vfunc_C8(Unk09ACE878_3 *src) {
    Unk089BBC84_790 *sub = &this->unk790;

    this->unk790.unk50 = src->unk0_4.unk0.unk1F;
    this->unk790.unk51 = src->unk0_4.unk0.unk1E;
    if (D_089CC438->unk28 == this->unk6DC && sub->unk51 != 0) {
        func_09ABAEF0(this);
    }
}
