/* unit_088D1DD0: 0x088D1DD0-0x088D1E40 (ULES01213)
 *
 * Bounds (hypothesis): 1 small function between code still in assembly.
 *
 * C++: the code only matches when compiled as C++.
 */
#include "unk_objects.h"

typedef unsigned short u16;
typedef unsigned char u8;
typedef int s32;
extern "C" {

extern u8 func_08865BAC(Unk088CE05C *);

/* func_088D1DD0 */
void Unk088CE05C::vfunc_1C() {
    u16 temp_v0;
    u16 temp_v1;

    temp_v1 = this->unk324[0];
    if (this->unk684 != temp_v1) {
        this->unk684 = temp_v1;
    }
    temp_v0 = this->unk682;
    if (temp_v0 != 0) {
        this->unk682 = (u16) (temp_v0 - 1);
    }
    if ((func_08865BAC(this) & 0xFF) == 1) {
        this->vfunc_74();
    }
}

}
