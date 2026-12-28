/* unit_088DC720: 0x088DC720-0x088DC748 (ULES01213)
 *
 * Bounds (hypothesis): 1 small function between code still in assembly.
 */

#include "unk_model.h"

typedef int s32;

extern char D_089BAB08;

UnkObj_A_80_110 *func_088DC720(UnkObj_A_80_110 *arg0) {
    arg0->unk0 = &D_089BAB08;
    arg0->unk150[0].unk64 = 0;
    arg0->unk150[1].unk64 = 0;
    arg0->unk14C = 0;
    arg0->unk148 = 0;
    arg0->unk144 = 0;
    return arg0;
}
