/* unit_08882B68: 0x08882B68-0x08882BB8 (ULES01213)
 *
 * Bounds (hypothesis): 1 small function between code still in assembly.
 */
#include "unk_sound.h"

typedef int s32;
typedef short s16;

extern Unk08A62D94 *D_08A62D94;
extern void func_08886870(Unk08A62D94 *, s32, s32, s32);

void func_08882B68(Unk08A62D8C *arg0, s32 arg1) {
    func_08886870(D_08A62D94, 0, arg1, 0);
    func_08886870(D_08A62D94, 1, arg1, 0);
}
