/* unit_08816A60: 0x08816A60-0x08816BE4 (ULES01213)
 *
 * Bounds (hypothesis): the constructor of the object of D_089CBBEC, the inline functions of its members that
 * the compiler writes after it (0x08816AE4-0x08816B6C), then its destructor.
 */
#pragma exceptions off /* also for the base class of the header */
#include "unk_model.h"
#include "unk_ui.h"

typedef int s32;

extern "C" {
extern void func_08832838(Unk089CBBEC *);
extern int memset(void *, s32, s32);
}

Unk089CBBEC::Unk089CBBEC() {
    memset(this, 0, sizeof(*(this)));
    unk5A8 = 0;
    memset(unkE28, 0, sizeof(unkE28));
    unk1198 = 0;
    unk119E = 0;
    unk119C = 0;
    unk528 = 0;
    unk608 = 0;
}

Unk089CBBEC::~Unk089CBBEC() {
    func_08832838(this);
}
