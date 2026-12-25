/* unit_08864440: 0x08864440-0x088644E8 (ULES01213)
 *
 * Bounds (hypothesis): 1 small function between code still in assembly.
 */
#include "unk_objects.h"

#pragma exceptions off

typedef void (UnkObj_A::*Unk3FC)();

UnkObj_A::UnkObj_A() {
    Unk3FC f;

    this->unk1C4 = 0;
    this->unk1C8 = 0;
    this->unk1D7 = 0;
    this->unk1D6 = 0;
    this->unk1D5 = 0;
    this->unk1D4 = 0;
    this->unk414 = 0;
    this->unk1E9 = 3;
    this->unk410 = 0;
    f = (Unk3FC)&UnkObj_A::vfunc_10;
    if (f != 0) {
        *(Unk3FC *)((char *)this + 0x3FC) = f;
    }
}
