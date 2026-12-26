/* unit_09D1DFE8: module em59 (ULES01213)
 * Bounds (hypothesis): one function, func_09D1DFE8_em59.
 */
#include "unk_objects.h"
#include "unk_kinds.h"

/* func_09D1DFE8_em59: same reset as func_09D1DFA8_em59 with state 2, then the
 * virtual method at vtable +0x88 with (2, 2 / 15 / 3, 0) for kind 0 / 1 / 2.
 * C++ for the virtual call. */

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef float f32;

extern "C" {
void func_09D1DFE8_em59(Unk089BF0D8 *p, u8 kind) {
    p->unk410 &= ~2;
    p->unk4B5 = 1;
    p->unk4B0 = 1.0f;
    p->unk280 = 2;
    switch (kind) {
    case 0:
        p->vfunc_88(2, 2, 0);
        break;
    case 1:
        p->vfunc_88(2, 15, 0);
        break;
    case 2:
        p->vfunc_88(2, 3, 0);
        break;
    }
}
}
