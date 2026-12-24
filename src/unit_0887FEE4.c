/* unit_0887FEE4: 0x0887FEE4-0x0887FF1C (ULES01213)
 *
 * Bounds (hypothesis): 1 small function between code still in assembly.
 */
#include "unk_sound.h"

typedef int s32;

extern void func_0889EA54(s32);

void func_0887FEE4(Unk08A62D84 *arg0, s32 arg1) {
    func_0889EA54(arg1);
    arg0->unk8 = arg1;
}
