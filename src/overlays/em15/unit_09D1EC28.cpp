/* unit_09D1EC28: module em15 (ULES01213)
 * Bounds (hypothesis): one function, func_09D1EC28_em15.
 */
/* func_09D1EC28_em15: stores the common fields and 5 at +0x529, then tail-calls
 * the method at vtable +0x88 with (2, 0x19, 0). */
#include "unk_objects.h"
#include "unk_kinds.h"

#pragma exceptions off

typedef int s32;
typedef unsigned char u8;

/* VObj: placeholder class; the method at vtable offset 0x88 is called. */
extern "C" void func_09D1EC28_em15(Unk089BBC84 *o)
{
    o->unk4B0 = 1.0f;
    o->unk280 = 2;
    o->unk410 &= ~2;
    o->unk4B5 = 1;
    o->unk529 = 5;
    o->vfunc_88(2, 0x19, 0);
}
