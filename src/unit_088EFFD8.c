/* unit_088EFFD8: 0x088EFFD8-0x088F0018 (ULES01213)
 *
 * Bounds (hypothesis): 1 small function between code still in assembly.
 */

#include "unk_cards.h"

typedef signed char s8;
typedef int s32;

extern int memset(void *, s32, s32);

void func_088EFFD8(Unk09A5242C *arg0) {
    memset(arg0->unk188, 0, 0xA5A0);
    arg0->unkA728 = 0;
    arg0->unk0 = 0;
}
