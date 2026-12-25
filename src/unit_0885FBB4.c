/* unit_0885FBB4: 0x0885FBB4-0x0885FBF4 (ULES01213)
 *
 * Bounds (hypothesis): 1 lookup then call, between unrelated code.
 */



#include "unk_model.h"

extern UnkObj_A_80_110 *func_0885F928(UnkObj_A_80_110 *, UnkObj_A_80_110 *, int);
extern void func_0885FBF4(UnkObj_A_80_110 * a, int b);

void func_0885FBB4(UnkObj_A_80_110 *a, int b) {
    UnkObj_A_80_110 *r = func_0885F928(a, a, b);

    if (r != 0) {
        func_0885FBF4(r, b);
    }
}
