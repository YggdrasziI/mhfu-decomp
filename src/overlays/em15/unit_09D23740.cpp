/* unit_09D23740: module em15 (ULES01213)
 * Bounds (hypothesis): one function, func_09D23740_em15.
 * Same code as func_09D235E8_em15 (src/overlays/em15/unit_09D235E8.cpp) with other symbols and constants.
 */
/* func_09D23740_em15 (em15.ovl, ULES01213)
 *
 * State step (meaning is a hypothesis): sets +0x529, copies +0x2A0 to +0x204,
 * advances the byte state at +0x1D5 and calls virtual slot 0x88. VObj is a
 * placeholder class; field names are their offsets.
 */

#include "unk_objects.h"
#include "unk_kinds.h"

typedef unsigned char u8;
typedef int s32;
typedef float f32;

extern char D_09D2F794_em15[];

extern "C" void func_09AD9DD0(Unk09AC46B0 *o, char *a1);
extern "C" u8 func_09AD9DE0(Unk09AC46B0 *o, char *a1);
extern "C" u8 func_08864408(UnkObj_A_80 *, s32, f32);
extern "C" void func_08865A9C(Unk09AC46B0 *o, s32);

extern "C" void func_09D23740_em15(Unk089BBC84 *o) {
    o->unk529 = 5;
    o->unk200.y = o->unk2A0;
    switch (o->unk1D5) {
    case 0:
        o->unk1D5++;
        o->unk280 = 2;
        o->unk410 &= ~2;
        func_09AD9DD0(o, D_09D2F794_em15);
        break;
    case 1:
        if (!func_08864408(&o->unk80, 0, 8.0f)) {
            break;
        }
        o->unk1D5++;
    case 2:
        if ((u8)func_09AD9DE0(o, D_09D2F794_em15) == 1) {
            o->unk1D5++;
            func_08865A9C(o, 0x20000);
            o->unk414 = 300;
            o->vfunc_88(2, 0x1C, 1);
        }
        break;
    case 3:
        if (--o->unk414 <= 0) {
            o->unk414 = 300;
            if (o->unk6DB) {
                o->vfunc_88(2, 0x1C, 1);
            }
        }
        break;
    }
}
