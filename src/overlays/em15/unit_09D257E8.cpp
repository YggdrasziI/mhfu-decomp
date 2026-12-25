/* unit_09D257E8: module em15 (ULES01213)
 * Bounds (hypothesis): one function, func_09D257E8_em15.
 * Same shape as func_09D24CA8_em14 (src/overlays/em14/unit_09D24CA8.cpp) with other callees and constants.
 */
#include "unk_objects.h"
#include "unk_kinds.h"

typedef int s32;
typedef unsigned int u32;
typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef float f32;

extern "C" {
extern void func_09AD8768(Unk09AC46B0 *);
extern void func_09ABAEF0(Unk09AC46B0 *);
extern void func_09AC5228(Unk09AC46B0 *, s32, s32, s32);
extern void func_08865A64(Unk09AC46B0 *, s32);
extern void func_08865A9C(Unk09AC46B0 *, s32);
extern u8 func_08864408(UnkObj_A_80 *, s32, f32);
void func_09D257E8_em15(Unk089BBC84 *o);
}

void func_09D257E8_em15(Unk089BBC84 *o) {
    func_09AD8768(o);
    switch (o->unk1D5) {
    case 0:
        o->unk1D5++;
        o->unk280 = 0;
        o->unk410 &= ~2;
        func_09ABAEF0(o);
        func_09AC5228(o, 0x3C, 0, 0);
        func_08865A64(o, 0x20000);
        break;
    case 1:
        if (func_08864408(&o->unk80, 0, 52.0f)) {
            o->unk1D5++;
            func_09AC5228(o, 0x4C, 0xC, 0);
            func_08865A9C(o, 0x20000);
        }
        break;
    case 2:
        if (--o->unk414 <= 0) {
            o->unk1D5++;
            o->vfunc_88(0, 0x21, 4);
        }
        break;
    case 3:
        if (o->unk6DB != 0) {
            o->vfunc_88(0, 0x21, 4);
        }
        break;
    }
}
