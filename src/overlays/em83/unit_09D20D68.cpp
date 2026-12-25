/* unit_09D20D68: module em83 (ULES01213)
 * Bounds (hypothesis): one function, func_09D20D68_em83.
 * Same code as func_09D20288_em21 (src/overlays/em21/unit_09D20288.cpp) with other symbols.
 */
/* func_09D20D68_em83 (em21.ovl, ULES01213)
 *
 * State step (meaning is a hypothesis): steps the byte state at +0x1D5.
 * State 0 advances, clears bit 1 of the word at +0x410, calls
 * func_09D1E958_em83(o, 4, 0) and func_09AD9DD0; state 1 advances once
 * func_09AD9DE0 returns 1 and calls the virtual method at vtable +0x88 with
 * (2, 0xA, 3); state 2 does the same call while the byte at +0x6DB is set.
 * C++ for the virtual call.
 */

#include "unk_objects.h"
#include "unk_kinds.h"

#pragma exceptions off
#pragma optimize_for_size off

typedef int s32;
typedef unsigned char u8;

extern char D_09D2EA90_em83[];

extern "C" {
void func_09AD9DD0(Unk09AC46B0 *o, char *a1);
u8 func_09AD9DE0(Unk09AC46B0 *o, char *a1);
void func_09D1E958_em83(Unk089BB4A4 *o, u8 a, u8 b);

void func_09D20D68_em83(Unk089BB4A4 *o) {
    switch (o->unk1D5) {
    case 0:
        o->unk1D5++;
        o->unk410 &= ~2;
        func_09D1E958_em83(o, 4, 0);
        func_09AD9DD0(o, D_09D2EA90_em83);
        break;
    case 1:
        if ((u8)func_09AD9DE0(o, D_09D2EA90_em83) == 1) {
            o->unk1D5++;
            o->vfunc_88(2, 0xA, 3);
        }
        break;
    case 2:
        if (o->unk6DB) {
            o->vfunc_88(2, 0xA, 3);
        }
        break;
    }
}
}
