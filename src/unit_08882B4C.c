/* unit_08882B4C: 0x08882B4C-0x08882B68 (ULES01213)
 *
 * Bounds (hypothesis): 2 small functions between code still in assembly.
 */
#include "unk_sound.h"

typedef int s32;

extern Unk08A62D94 *D_08A62D94;
extern s32 func_0888671C(Unk08A62D94 *, s32);
extern void func_08886870(Unk08A62D94 *, s32, s32, s32);

s32 func_08882B4C(Unk08A62D8C *arg0, s32 arg1) {
    return func_0888671C(D_08A62D94, arg1);
}

void func_08882B58(Unk08A62D8C *arg0, s32 arg1, s32 arg2) {
    func_08886870(D_08A62D94, arg1, arg2, 0);
}
