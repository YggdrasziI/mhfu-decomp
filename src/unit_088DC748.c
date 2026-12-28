/* unit_088DC748: 0x088DC748-0x088DC774 (ULES01213)
 *
 * Bounds (hypothesis): 2 small functions between code still in assembly.
 */
#include "unk_player.h"
#include "unk_objects.h"
#include "unk_model.h"

typedef int s32;

s32 func_088DC748(char *arg0) {
    s32 var_v0;

    var_v0 = ((UnkObj_A_50_0 *) arg0)->unk4;
    if (((UnkObj_A_50_0 *) arg0)->unk0 & 0x80000000) {
        var_v0 -= 1;
    }
    return var_v0;
}

void func_088DC76C(Unk09A4F0C4 *arg0, UnkObj_A *arg1) {
}
