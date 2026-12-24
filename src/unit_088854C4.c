/* unit_088854C4: 0x088854C4-0x088854D0 (ULES01213)
 *
 * Bounds (hypothesis): 1 small function between code still in assembly.
 */
#include "unk_sound.h"

typedef int s32;

extern Unk08A62D84 *D_08A62D84;
extern void func_088802C4(Unk08A62D84 *, s32, s32);

void func_088854C4(Unk08A62D8C *arg0, s32 arg1, s32 arg2) {
    func_088802C4(D_08A62D84, arg1, arg2);
}
