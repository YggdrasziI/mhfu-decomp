/* unit_09AAD4A8: func_09AAD4A8_game_task, overlay game_task.ovl (ULES01213)
 * Stores two random values (func_088900C4 on D_08A631A0) at +0x60 and +0x62,
 * clears +0x3A, calls the seventh virtual function (vtable offset 0x20),
 * calls func_09ACB3E0_game_task, then copies a pointer to a virtual member
 * to +0x4C when __ptmf_test accepts it. The compiler emits its constant
 * {0, 0x20, 0} in the unit's .data (12 bytes at 0x09BB7B60, no relocation).
 * C is a placeholder class (vptr at +0); v0..v6 are placeholder names and
 * are never referenced as symbols. Offsets are raw; bounds are a hypothesis.
 */
#include "unk_lists.h"
#include "unk_main.h"
#include "unk_objects.h"

typedef int s32;
typedef signed char s8;

typedef void (Unk09D19760_19030_0::*PMF)();

extern "C" {
extern Unk08A631A0 *D_08A631A0;
extern s8 D_089AA1C8[];
unsigned short func_088900C4(Unk08A631A0 *, s32);
s32 func_08866284(UnkObj_A *);
s32 func_09ACB3E0_game_task(UnkObj_A *, s32, s32, s32, s32, Vec *, s32);

void Unk089BB3B4::func_09AAD4A8_game_task() {
    UnkObj_A *o;

    this->unk60 = func_088900C4(D_08A631A0, 1);
    this->unk62 = func_088900C4(D_08A631A0, 1);
    this->unk3A = 0;
    this->vfunc_20();
    o = this->unkC;
    func_09ACB3E0_game_task(o, 0x36, D_089AA1C8[o->unk1E8],
                            func_08866284(o), 0, &this->unk10, 1);
    PMF pm = &Unk09D19760_19030_0::vfunc_20;
    if (pm) {
        this->unk4C = pm;
    }
}
}
