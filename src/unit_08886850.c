/* unit_08886850: 0x08886850-0x08886870 (ULES01213) */

#include "unk_sound.h"

typedef int s32;
typedef short s16;

extern void func_088A2378(Unk09A0D260 *, s32);

void func_08886850(Unk08A62D94 *arg0, s32 arg1, s32 arg2) {
    Unk08A62D94_0 *e = &arg0->unk0[arg1];
    e->unkC = arg2;
    func_088A2378(e->unk0, arg2);
}
