/* unit_09D1DFA8: module em59 (ULES01213)
 * Bounds (hypothesis): one function, func_09D1DFA8_em59.
 */
#include "unk_objects.h"
#include "unk_kinds.h"

/* func_09D1DFA8_em59: clears bit 1 of +0x410, resets the state bytes and the
 * speed, then calls the virtual method at vtable +0x88 with (0, 1, 0).
 * C++ for the virtual call. */

#pragma exceptions off

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef float f32;

extern "C" {
void func_09D1DFA8_em59(Unk089BF0D8 *p) {
    p->unk410 &= ~2;
    p->unk4B5 = 1;
    p->unk4B0 = 1.0f;
    p->unk280 = 0;
    p->vfunc_88(0, 1, 0);
}
}
