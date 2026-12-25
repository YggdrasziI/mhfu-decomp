/* unit_0885FB54: 0x0885FB54-0x0885FBB4 (ULES01213)
 *
 * Bounds (hypothesis): 1 function between code still in assembly.
 */

/* func_0885FB54: looks up an entry with func_0885F928(arg0, arg0, arg1) and,
 * when found, passes it, the float, arg1 and arg2 to func_0885FA0C.
 * The float must come right after the entry in the callee prototype: as the
 * last parameter, the mov.s to $f12 moves after the a1/a2 copies.
 */

#include "unk_model.h"

typedef int s32;
typedef float f32;

extern UnkObj_A_80_110 *func_0885F928(UnkObj_A_80_110 *, UnkObj_A_80_110 *, s32);
extern void func_0885FA0C(UnkObj_A_80_110 * a, f32 f, s32 b, s32 c);

void func_0885FB54(UnkObj_A_80_110 *arg0, s32 arg1, s32 arg2, f32 f) {
    UnkObj_A_80_110 *e = func_0885F928(arg0, arg0, arg1);
    if (e != 0) {
        func_0885FA0C(e, f, arg1, arg2);
    }
}
