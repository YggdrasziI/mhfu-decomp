/* unit_088DB488: 0x088DB488-0x088DB49C (ULES01213)
 *
 * Bounds (hypothesis): 1 small function between code still in assembly.
 */
#include "unk_player.h"

typedef signed char s8;
typedef int s32;

void func_088DB488(Unk09A4F0C4 *arg0, Unk088CE05C *arg1, s32 arg2) {
    arg0->unkC[arg2] = arg1;
    arg1->unk1E4 = arg2;
}
