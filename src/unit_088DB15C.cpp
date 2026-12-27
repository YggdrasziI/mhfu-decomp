/* unit_088DB15C: 0x088DB15C-0x088DB1C0 (ULES01213)
 *
 * Bounds (hypothesis): 1 small function between code still in assembly.
 *
 * C++: the code only matches when compiled as C++.
 */
#include "unk_player.h"
#include "unk_objects.h"

typedef int s32;
extern "C" {

extern Unk088CE05C *func_088DCEBC(Unk09A4F0C4 *, s32);

void func_088DB15C(Unk09A4F0C4 *arg0) {
    s32 var_s0;
    Unk088CE05C *temp_v0;

    var_s0 = 0;
    do {
        temp_v0 = func_088DCEBC(arg0, var_s0);
        if (temp_v0 != 0) {
            temp_v0->vfunc_44();
        }
        var_s0 += 1;
    } while (var_s0 < 6);
}

}
