/* unit_088CA2E0: 0x088CA2E0-0x088CA39C (ULES01213)
 *
 * Bounds (hypothesis): 1 small function between code still in assembly.
 * The constant of the pointer to member (12 bytes at 0x089B5368) is the unit's .data.
 */

#include "unk_stage.h"
#pragma exceptions off

typedef int s32;

extern "C" {

extern int memset(void *, s32, s32);
extern void func_088626E4(char *);
extern void func_088CB364(Unk09A4F060_0 *);

/* func_088CA2E0 */
void Unk09A4F060_0::vfunc_10() {
    void (Unk09A4F060_0::*f)();

    memset(&this->unk1D0, 0, sizeof(this->unk1D0));
    memset(&this->unk1F0, 0, sizeof(this->unk1F0));
    func_088626E4((char *)this);
    this->unk330 = 0;
    this->unk3D4 = 0;
    this->unk4 = this->unk4 & ~2;
    this->unk1C0 = 0;
    this->unk1C2 = 0;
    func_088CB364(this);
    f = &Unk09A4F060_0::vfunc_4C;
    if (f != 0) {
        this->unk3D8 = f;
    }
}

}
