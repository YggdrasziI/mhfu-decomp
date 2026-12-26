/* unit_088CAF54: 0x088CAF54-0x088CB004 (ULES01213)
 *
 * Bounds (hypothesis): 1 function between other units.
 * The constant of the pointer to member (12 bytes at 0x089B5374) is the unit's .data.
 */

#include "unk_stage.h"
#pragma exceptions off

extern "C" {

extern void func_088CB364(Unk09A4F060_0 *);

/* Resets the corners of the two rectangles at 0x3E4, sets bit 1 of the flags at 4, then selects the virtual function 0x50. */
/* func_088CAF54 */
void Unk09A4F060_0::vfunc_4C() {
    void (Unk09A4F060_0::*f)();

    this->unk3E4[2].unk4 = 0;
    this->unk3E4[0].unk4 = 0;
    this->unk3E4[3].unk4 = 0x1E0;
    this->unk3E4[1].unk4 = 0x1E0;
    this->unk3E4[3].unk8 = 0;
    this->unk3E4[1].unk8 = 0;
    this->unk3E4[2].unk8 = 0;
    this->unk3E4[0].unk8 = 0;
    this->unk4 |= 2;
    this->vfunc_1C();
    func_088CB364(this);
    f = &Unk09A4F060_0::vfunc_50;
    if (f != 0) {
        this->unk3D8 = f;
    }
}

}
