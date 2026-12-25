/* unit_08866708: 0x08866708-0x0886678C (ULES01213)
 *
 * Bounds (hypothesis): 1 small function between code still in assembly.
 *
 * C++: the code only matches when compiled as C++.
 */
#include "unk_objects.h"
#include "unk_draw.h"
#include "unk_models.h"

typedef int s32;

extern "C" {

extern Unk089CBFFC *D_089CBFFC;
extern void func_0884C9B8(Unk089CBFFC *, s32, UnkObj_A *, s32);

void func_08866708(Unk08A62C5C *arg0, s32 arg1) {
    s32 temp_a1;
    char *var_s0;

    var_s0 = ((char **)(&arg0->unk80028))[arg1];
    if (var_s0 != 0) {
        do {
            temp_a1 = *(s32 *)(var_s0 + 4);
            if (((bool) (temp_a1 & 1) == 1) && ((bool) (temp_a1 & 4) == 0)) {
                func_0884C9B8(D_089CBFFC, 5, (UnkObj_A *)var_s0, 0);
            }
            var_s0 = *(char **)(var_s0 + 0x1C4);
        } while (var_s0 != 0);
    }
}

}
