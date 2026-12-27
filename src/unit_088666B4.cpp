/* unit_088666B4: 0x088666B4-0x08866708 (ULES01213)
 *
 * Bounds (hypothesis): 1 small function between code still in assembly.
 *
 * C++: the code only matches when compiled as C++.
 */
#include "unk_models.h"
#include "unk_objects.h"

typedef int s32;
extern "C" {

void func_088666B4(Unk08A62C5C *arg0, s32 arg1) {
    UnkObj_A *var_s0;

    var_s0 = ((UnkObj_A **)(&arg0->unk80028))[arg1];
    if (var_s0 != 0) {
        do {
            var_s0->vfunc_14();
            var_s0 = (UnkObj_A *)var_s0->unk1C4;
        } while (var_s0 != 0);
    }
}

}
