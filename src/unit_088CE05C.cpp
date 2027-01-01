/* unit_088CE05C: 0x088CE05C-0x088CE208 (ULES01213)
 *
 * Bounds: the constructor func_088CE05C, then the one of UnkObj_A_80 (func_088CE1AC), that the compiler writes here for the
 * array of five at 0x8D0.
 */
#include "unk_objects.h"

#pragma exceptions off

extern "C" int memset(void *, int, int);

Unk088CE05C::Unk088CE05C() {
    this->unk1E9 = 0;
    this->unk614 = 0;
    this->unk2A4 = 0;
    this->unk618 = 0;
    memset(this->unk830, 0, sizeof(this->unk830));
    memset(this->unk8D0, 0, sizeof(this->unk8D0));
    memset(this->unkF10, 0, sizeof(this->unkF10));
    memset(&this->unkF60, 0, sizeof(this->unkF60));
    memset(&this->unkF80, 0, sizeof(this->unkF80));
    memset(&this->unk10C0, 0, sizeof(this->unk10C0));
    memset(&this->unk1DC, 0, 2 * sizeof(this->unk1DC));
    this->unk7F0 = 0;
    this->unk612 = 0;
    this->unk7F4 = 0;
    memset(this->unk7F8, 0, 0x30);
    this->unk408 = 1;
    this->unk40C = 0;
}
