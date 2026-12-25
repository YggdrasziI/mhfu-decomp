/* unit_09D1EF40: module em15 (ULES01213)
 * Bounds (hypothesis): one function, func_09D1EF40_em15.
 * Same code as func_09D1EE78_em15 (src/overlays/em15/unit_09D1EE78.cpp) with other symbols and constants.
 */
#include "unk_objects.h"

/* func_09D1EF40_em15 (em15.ovl, ULES01213): byte state machine at +0x1D5
 * (states 0 to 2); C++ for the virtual call at vtable +0x88. */
typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;

/* VObj: placeholder class; the method at vtable offset 0x88 is called. */
#define B(o, k) (*(u8 *)((char *)(o) + (k)))
#define UH(o, k) (*(u16 *)((char *)(o) + (k)))
#define W(o, k) (*(s32 *)((char *)(o) + (k)))

extern "C" {
extern void func_09AC5228(Unk09AC46B0 *, s32, s32, s32);
void func_09D1EF40_em15(Unk09AC46B0 *o);
}

void func_09D1EF40_em15(Unk09AC46B0 *o)
{
    switch (o->unk1D5) {
    case 0:
        o->unk1D5++;
        o->unk280 = 0;
        o->unk410 &= ~2;
        func_09AC5228(o, 0x64, 0, 0);
        break;
    case 1:
        if ((s32)((o->unk80.unk10[1].unk2C & 1) != 0) == 0) {
            o->unk1D5++;
            o->vfunc_88(0, 3, 4);
        }
        break;
    case 2:
        if (o->unk6DB) {
            o->vfunc_88(0, 3, 4);
        }
        break;
    }
}
