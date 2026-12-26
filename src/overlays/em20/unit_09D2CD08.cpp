/* func_09D2CD08_em20 (em20.ovl, ULES01213) */
#include "unk_objects.h"
#include "unk_kinds.h"

typedef int s32;
typedef unsigned char u8;

unsigned char Unk089BBA8C::vfunc_44() {
    if (this->unk1E8 == 0x14 || this->unk1E8 == 0x27) {
        if ((this->unk298 == 3 && this->unk299 == 4) ||
            (this->unk298 == 3 && this->unk299 == 9)) {
            return 1;
        }
    }
    return 0;
}
