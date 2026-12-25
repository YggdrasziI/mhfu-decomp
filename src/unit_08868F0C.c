/* unit_08868F0C: 0x08868F0C-0x08868F50 (ULES01213)
 *
 * Bounds (hypothesis): 1 small function between code still in assembly.
 */
#include "unk_pad.h"

typedef signed char s8;
typedef int s32;

extern int sceCtrlSetSamplingCycle(s32);
extern int sceCtrlSetSamplingMode(s32);

void func_08868F0C(Unk08A62C64 *arg0) {
    sceCtrlSetSamplingCycle(0);
    sceCtrlSetSamplingMode(1);
    arg0->unk10 = 0;
    arg0->unk14 = 0;
    arg0->unk15 = 0;
    arg0->unk16 = 0;
    arg0->unk17 = 0;
}
