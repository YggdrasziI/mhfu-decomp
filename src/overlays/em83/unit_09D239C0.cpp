/* unit_09D239C0: module em83 (ULES01213)
 * Bounds (hypothesis): one function, func_09D239C0_em83.
 */
/* func_09D239C0_em83 (em83.ovl, ULES01213): state machine on the byte at
 * +0x1D5; moves until the object is below the height at +0x2A0 or +0x2CC. */
#include "unk_objects.h"
#include "unk_kinds.h"

typedef int s32;
typedef unsigned char u8;
typedef float f32;

/* VObj: placeholder class; the method at vtable offset 0x88 is called. */
extern "C" {
extern void func_09ABAEF0(Unk09AC46B0 *);
extern void func_09AC5228(Unk09AC46B0 *, s32, s32, s32);
extern void func_09AC8DE0(Unk09AC46B0 *, s32 *);
extern void func_09D1E8D0_em83(Unk09AC46B0 *, s32);
extern void func_09D1E958_em83(Unk09AC46B0 *, u8, u8);
extern s32 func_09D28EA0_em83(Unk09AC46B0 *, u8);
void func_09D239C0_em83(Unk09AC46B0 *o);
}

void func_09D239C0_em83(Unk09AC46B0 *o)
{
    Unk089BB4A4_790 *w;

    w = (Unk089BB4A4_790 *)o->unk790;
    switch (o->unk1D5) {
    case 0:
        o->unk1D5++;
        o->unk410 &= ~2;
        func_09ABAEF0(o);
        func_09AC5228(o, 0x7E, 0, 0);
        func_09D1E958_em83(o, 2, 0);
        o->unk250 = 0.0f;
        o->unk254 = -10.0f;
        o->unk258 = 0.0f;
        w->unk20 = 0;
        w->unk28 = 0;
        break;
    case 1:
        w->unk24 = o->unk1F4;
        func_09AC8DE0(o, &w->unk20);
        if (o->unk204 >= o->unk2A0) {
            o->unk280 = 2;
        } else {
            o->unk280 = 4;
        }
        if ((u8)func_09D28EA0_em83(o, 1) == 1) {
            if (o->unk204 < o->unk2A0) {
                o->unk280 = 4;
                o->unk204 = o->unk2A0;
                func_09D1E8D0_em83(o, 0);
            }
        } else if (o->unk204 < o->unk2CC) {
            o->unk1D5++;
            o->unk280 = 0;
            o->unk204 = o->unk2CC;
            o->vfunc_88(4, 0x10, 3);
        }
        break;
    case 2:
        if (o->unk6DB) {
            o->unk280 = 0;
            o->unk204 = o->unk2CC;
            o->vfunc_88(4, 0x10, 3);
        }
        break;
    }
}
