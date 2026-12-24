/* unit_08882CFC: 0x08882CFC-0x08882D20 (ULES01213)
 *
 * Bounds (hypothesis): 1 small function between code still in assembly.
 */
#include "unk_sound.h"

typedef int s32;

unsigned short func_0888670C(Unk08A62D94 *, s32);
extern Unk08A62D94 *D_08A62D94;

s32 func_08882CFC(Unk08A62D8C *arg0, s32 arg1) {
    return func_0888670C(D_08A62D94, arg1) & 0xFFFF;
}
