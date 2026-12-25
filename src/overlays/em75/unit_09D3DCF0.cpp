/* unit_09D3DCF0: module em75 (ULES01213)
 * Bounds (hypothesis): one function, func_09D3DCF0_em75.
 */
#include "unk_objects.h"
#include "unk_kinds.h"

#pragma exceptions off

typedef unsigned char u8;
typedef signed char s8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

/* Placeholder class; field names are their offsets. */
extern "C" {

void func_09ABAEF0(Unk09AC46B0 *o);

void Unk089BB69C::func_09D3DCF0_em75() {
    if (this->unk1E8 == 0x4C || this->unk1E8 == 0x58) {
        if (this->unk280 == 1) {
            return;
        }
        func_09ABAEF0(this);
    }
    this->vfunc_88(0, 0x15, 4);
}

}
