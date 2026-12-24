/* unit_088551F0: 0x088551F0-0x08855278 (ULES01213)
 *
 * Bounds (hypothesis): 1 function between code still in assembly.
 */
#include "unk_game.h"

typedef int s32;
typedef unsigned long long u64;

extern void func_08858840(Unk089CC438 *, s32, s32);

void func_088551F0(Unk089CC438 *arg0, s32 arg1) {
    *(u64 *)((char *)arg0 + 0x678A0) |= (u64)1 << arg1;
    func_08858840(arg0, 8, arg1);
}
