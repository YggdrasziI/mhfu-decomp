/* unit_08882C9C: 0x08882C9C-0x08882CFC (ULES01213)
 *
 * Bounds (hypothesis): 1 small function between code still in assembly.
 */
#include "unk_sound.h"

typedef unsigned short u16;
typedef int s32;

extern Unk08A62D94 *D_08A62D94;
extern u16 func_0888670C(Unk08A62D94 *, s32);

s32 func_08882C9C(Unk08A62D8C *arg0, s32 arg1) {
    s32 var_s1;

    var_s1 = 0;
loop_1:
    if ((arg1 & 0xFFFF) == (func_0888670C(D_08A62D94, var_s1) & 0xFFFF)) {
        return var_s1;
    }
    var_s1 += 1;
    if (var_s1 >= 0x15) {
        return -1;
    }
    goto loop_1;
}
