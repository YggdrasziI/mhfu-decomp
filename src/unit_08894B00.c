/* unit_08894B00: 0x08894B00-0x08894B0C (ULES01213)
 *
 * Bounds (hypothesis): 1 small function between code still in assembly.
 */
#include "unk_text.h"

typedef int s32;

extern char *D_089AD404;
extern void func_08891E0C(Unk08A631A8 *, void *, s32);

void func_08894B00(Unk08A631A8 *arg0, s32 arg1, s32 arg2) {
    func_08891E0C(arg0, D_089AD404, arg2);
}
