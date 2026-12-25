/* unit_09D1F4A8: module em54 (ULES01213)
 * Bounds (hypothesis): one function, func_09D1F4A8_em54.
 * Same code as func_09D1F3E8_em54 (src/overlays/em54/unit_09D1F3E8.c) with other symbols.
 */
#include "unk_objects.h"
#include "unk_kinds.h"

/* func_09D1F4A8_em54 (em54.ovl, ULES01213) */
typedef int s32;
typedef short s16;
typedef unsigned char u8;
extern "C" {
extern s32 func_09AD7708(UnkObj_A *p, unsigned short arg1);
}

s32 Unk089BECA0::func_09D1F4A8_em54() {
    Unk089BECA0_790 *sub = &this->unk790;
    if (this->unk4C4 > 0 || this->unk454 > 0 || this->unk3CF == 4 ||
        (this->unk298 == 4 && this->unk299 == 0xC)) {
        return 0;
    }
    if ((u8)func_09AD7708(this, 2) == 1) {
        return 0;
    }
    if ((u8)func_09AD7708(this, 0) == 1) {
        return 0;
    }
    return sub->unk42 != 0;
}
