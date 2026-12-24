/* unit_088854A0: 0x088854A0-0x088854C4 (ULES01213)
 *
 * Bounds (hypothesis): 1 small function between code still in assembly.
 */
#include "unk_sound.h"

typedef int s32;

extern Unk08A62D84 *D_08A62D84;
extern void func_08880294(Unk08A62D84 *, s32, s32);

void func_088854A0(Unk08A62D8C *arg0, s32 arg1, s32 arg2) {
    if (arg1 != 0) {
        func_08880294(D_08A62D84, arg1, arg2);
    }
}
