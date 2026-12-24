/* unit_08882F04: 0x08882F04-0x08882F10 (ULES01213)
 *
 * Bounds (hypothesis): 1 small function between code still in assembly.
 */
#include "unk_sound.h"

typedef int s32;

extern Unk08A62D94 *D_08A62D94;
extern void func_08886834(Unk08A62D94 *, s32, s32);

void func_08882F04(Unk08A62D8C *arg0, s32 arg1, s32 arg2) {
    func_08886834(D_08A62D94, arg1, arg2);
}
