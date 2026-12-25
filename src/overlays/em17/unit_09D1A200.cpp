/* unit_09D1A200: module em17 (ULES01213)
 * Bounds (hypothesis): one function, func_09D1A200_em17.
 */

#include "unk_objects.h"
#include "unk_kinds.h"

typedef int s32;
typedef unsigned char u8;

extern "C" {

extern void func_09D1D6F8_em17(Unk089BBB88 *p);
extern void func_09AC8EE0(Unk09AC46B0 *p, s32 a1, s32 a2, s32 a3);

void Unk089BBB88::func_09D1A200_em17() {
    func_09D1D6F8_em17(this);
    if (this->unk1E8 == 0x11 || this->unk1E8 == 0x2F) {
        func_09AC8EE0(this, 1, 0, 0);
        this->vfunc_88(0, 1, 0);
        this->unk4B5 = 1;
    } else {
        func_09AC8EE0(this, 0x6B, 0, 0);
        this->vfunc_88(0, 0x16, 0);
        this->unk4B5 = 0;
    }
}

}
