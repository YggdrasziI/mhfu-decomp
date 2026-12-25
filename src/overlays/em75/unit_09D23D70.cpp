/* unit_09D23D70: module em75 (ULES01213)
 * Bounds (hypothesis): one function, func_09D23D70_em75.
 * Owns one pointer to virtual member {0, 0x20, 0} (C::v6) at 0x09D542D0, 12 bytes each, 8-aligned.
 * Names are hypotheses read from the code.
 */
#include "unk_nodes.h"

typedef int s32;
typedef short s16;
typedef unsigned short u16;
typedef unsigned char u8;
typedef unsigned int u32;
typedef float f32;

typedef void (Unk09D19760_19030_0::*PMF)();

extern "C" {

void func_09D23D70_em75(Unk09D19760_19030_0 *o) {
    PMF pm;

    o->unk38 = 0;
    o->unk3A = 0;
    ((Unk09D19760_19030_0 *)o)->vfunc_20();
    pm = &Unk09D19760_19030_0::vfunc_20;
    if (pm) {
        o->unk4C = pm;
    }
}

}
