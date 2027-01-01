/* unit_0886E23C: 0x0886E23C-0x0886E27C (ULES01213)
 *
 * Bounds (hypothesis): 1 small function between code still in assembly.
 */
#include "unk_quest.h"

typedef int s32;

extern int memset(void *, s32, s32);

void func_0886E23C(Unk08A62C7C *arg0) {
    memset((char *)&arg0->unk728, 0, 0x10);
    memset((char *)&arg0->unk738, 0, 0x10);
}
