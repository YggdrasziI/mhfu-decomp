/* unit_09AB0108: func_09AB0108_game_task, overlay game_task.ovl (ULES01213)
 * Copies the float at +0x2CC of the object at +0xC to +0x14, clears +0x38,
 * copies a pointer to a virtual member to +0x4C when __ptmf_test accepts it,
 * then calls the seventh virtual function (vtable offset 0x20). The compiler
 * emits the constant {0, 0x20, 0} in the unit's .data (12 bytes at
 * 0x09BB8688, no relocation). C is a placeholder class (vptr at +0);
 * v0..v6 are placeholder names and are never referenced as symbols.
 * Offsets are raw; bounds are a hypothesis.
 */
#include "unk_nodes.h"

typedef short s16;
typedef float f32;

typedef void (Unk09D19760_19030_0::*PMF)();

extern "C" {

void func_09AB0108_game_task(Unk09D19760_19030_0 *arg0) {
    Unk09D19760_19030_0 *p = arg0;

    p->unk10[1] = *(f32 *)(((char *)p->unkC) + 0x2CC);
    p->unk38 = 0;
    PMF pm = &Unk09D19760_19030_0::vfunc_20;
    if (pm) {
        p->unk4C = pm;
    }
    arg0->vfunc_20();
}
}
