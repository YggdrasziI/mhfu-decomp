/* unit_09D1E3E0: module em82 (ULES01213)
 * Bounds (hypothesis): one function, func_09D1E3E0_em82.
 * Same code as func_09D1FCF8_em17 (src/overlays/em17/unit_09D1FCF8.cpp) with other symbols and constants.
 */
#include "unk_objects.h"

typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;

/* VObj: placeholder class; the method at vtable offset 0x88 is called. */
#define B(o, k) (*(u8 *)((char *)(o) + (k)))
#define UH(o, k) (*(u16 *)((char *)(o) + (k)))

extern "C" {
extern void func_09AC5228(Unk09AC46B0 *, s32, s32, s32);
extern void func_09AC73B0(Unk09AC46B0 *, s32);
extern void func_09AD7A08(Unk09AC46B0 *, void *, s32);
void func_09D1E3E0_em82(Unk09AC46B0 *o);
}

void func_09D1E3E0_em82(Unk09AC46B0 *o)
{
    switch (o->unk1D5) {
    case 0:
        o->unk1D5++;
        o->unk280 = 0;
        func_09AC5228(o, 0x21, 0, 0);
        func_09AC73B0(o, 0);
        o->unk4B6 = 2;
        func_09AD7A08(o, (char *)o + 0x200, 0);
        break;
    case 1:
        o->unk4B6 = 2;
        if ((s32)((o->unk80.unk10[0].unk2C & 1) != 0) == 0) {
            o->unk1D5++;
            o->unk4B6 = 0;
            o->vfunc_88(0, 25, 4);
        }
        break;
    case 2:
        if (o->unk6DB) {
            o->vfunc_88(0, 25, 4);
        }
        break;
    }
}
