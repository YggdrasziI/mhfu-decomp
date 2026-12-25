/* unit_09D1D100: module em33 (ULES01213)
 * Bounds (hypothesis): one function, func_09D1D100_em33.
 */

#include "unk_objects.h"
#include "unk_kinds.h"

#pragma exceptions off

typedef int s32;
typedef unsigned char u8;

extern "C" {
void func_09AD8778(Unk09AC46B0 *o, s32 a);
void func_09ABAEF0(Unk09AC46B0 *o);
void func_09AC5228(Unk09AC46B0 *o, s32 idx, s32 a2, s32 a3);
void func_09ACD3F0(Unk09AC46B0 *o, s32 a);

void func_09D1D100_em33(Unk089BB894 *o) {
    func_09AD8778(o, 4);
    switch (o->unk1D5) {
    case 0:
        o->unk1D5++;
        func_09AC5228(o, 0x44, 0, 0);
        o->unk523 = 1;
        func_09ABAEF0(o);
        break;
    case 1:
        func_09ACD3F0(o, 2);
        if (--o->unk414 <= 0) {
            o->unk1D5++;
            o->vfunc_88(0, 10, 4);
        }
        break;
    case 2:
        if ((bool)o->unk6DB == true) {
            o->vfunc_88(0, 10, 4);
        }
        break;
    }
}
}
