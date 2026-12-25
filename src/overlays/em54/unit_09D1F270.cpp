/* unit_09D1F270: module em54 (ULES01213)
 * Bounds (hypothesis): one function, func_09D1F270_em54.
 */
#pragma exceptions off
#pragma optimize_for_size off

typedef int s32;
typedef unsigned int u32;
typedef short s16;
typedef unsigned char u8;
typedef float f32;

#include "unk_objects.h"
#include "unk_kinds.h"
#include "unk_records.h"

extern "C" {
extern UnkRec1D0_A D_09BB89B0[];

u8 func_09AD8588(Unk09AC46B0 *);
void func_09C97120(Unk09AC46B0 *ent, s32 a, s32 b, f32 x, f32 y, s32 c);

void Unk089BECA0::func_09D1F270_em54() {
    this->unk4B6 = 10;
    this->unk4C4 = D_09BB89B0[this->unk1E8].unk154;
    if ((u32)(this->unk1E8 - 0x40) < 2) {
        func_09C97120(this, 2, 0x25, 270.0f, 3.0f, this->unk4C4);
    } else {
        func_09C97120(this, 2, 0x25, 150.0f, 3.0f, this->unk4C4);
    }
    if ((s32)(this->unk6DB != 0) != 0 && func_09AD8588(this) != 1 &&
        (this->unk522 & 8) == 0) {
        if ((u32)(this->unk280 - 1) < 2) {
            this->unk4B5 = 0;
            this->vfunc_88(4, 9, 2);
        } else {
            this->unk4B5 = 0;
            this->vfunc_88(4, 10, 2);
        }
    }
}
}
