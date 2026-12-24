/* unit_08880760: 0x08880760-0x0888076C (ULES01213)
 *
 * Bounds (hypothesis): 1 small function between code still in assembly.
 */
#include "unk_sound.h"

typedef int s32;

extern Unk08A62D84 *D_08A62D84;
extern void func_0887FB28(Unk08A62D84 *, s32);

void func_08880760(Unk08A62D8C *arg0, s32 arg1) {
    func_0887FB28(D_08A62D84, arg1);
}
