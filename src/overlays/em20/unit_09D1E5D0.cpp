/* unit_09D1E5D0: module em20 (ULES01213)
 * Bounds (hypothesis): one function, func_09D1E5D0_em20.
 * Same shape as func_09D20DA0_em14 (src/overlays/em14/unit_09D20DA0.cpp) with other constants and statement order.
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
void func_09D1E5D0_em20(Unk09AC46B0 *o);
}

void func_09D1E5D0_em20(Unk09AC46B0 *o)
{
    switch (o->unk1D5) {
    case 0:
        o->unk1D5++;
        o->unk280 = 0;
        func_09AC5228(o, 0x25, 0, 0);
        o->unk4B6 = 2;
        func_09AC73B0(o, 0);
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
