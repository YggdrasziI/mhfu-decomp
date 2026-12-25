/* unit_08885E3C: 0x08885E3C-0x08885E9C (ULES01213)
 *
 * Bounds (hypothesis): 1 small function between code still in assembly.
 */
#include "unk_sound.h"

typedef short s16;
typedef int s32;

extern Unk08A62D8C *D_08A62D8C;
extern void func_08882D20(Unk08A62D8C *, s32, s32);

void func_08885E3C(Unk08A62D90 *arg0, s32 arg1) {
    func_08882D20(D_08A62D8C, 1, arg1);
    arg0->unk14 = (s32) (arg0->unk14 | 2);
    arg0->unkA = arg1;
    arg0->unk14 = (s32) (arg0->unk14 & ~0x400);
}
