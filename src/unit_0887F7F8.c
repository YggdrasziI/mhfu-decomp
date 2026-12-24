/* unit_0887F7F8: 0x0887F7F8-0x0887F848 (ULES01213)
 *
 * Bounds (hypothesis): 1 small function between code still in assembly.
 */
#include "unk_sound.h"

typedef short s16;
typedef int s32;

extern Unk08A62D84 *D_08A62D84;
extern void func_0890BFA4(s32);

s32 func_0887F7F8(Unk08A62D84 *arg0, s16 arg1) {
    if (arg0 != 0) {
        if (arg0 != 0) {
            D_08A62D84 = 0;
        }
        if (arg1 > 0) {
            func_0890BFA4((s32)arg0);
        }
    }
    return (s32)arg0;
}
