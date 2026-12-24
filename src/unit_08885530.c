/* unit_08885530: 0x08885530-0x0888553C (ULES01213)
 *
 * Bounds (hypothesis): 1 small function between code still in assembly.
 */
#include "unk_sound.h"

typedef int s32;

extern Unk08A62D84 *D_08A62D84;
extern void func_088802F4(Unk08A62D84 *, s32);

void func_08885530(Unk08A62D8C *arg0, s32 arg1) {
    func_088802F4(D_08A62D84, arg1);
}
