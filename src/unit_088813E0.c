/* unit_088813E0: 0x088813E0-0x08881438 (ULES01213)
 *
 * Bounds (hypothesis): 1 small function between code still in assembly.
 */
#include "unk_sound.h"

typedef int s32;

extern Unk08A62D94 *D_08A62D94;
extern void func_08881438(Unk08A62D8C *, s32);
extern void func_088865B0(Unk08A62D94 *, s32);

void func_088813E0(Unk08A62D8C *arg0) {
    s32 var_s0;

    var_s0 = 0;
    do {
        func_08881438(arg0, var_s0);
        func_088865B0(D_08A62D94, var_s0 + 0x12);
        var_s0 += 1;
    } while (var_s0 < 3);
}
