/* unit_0884FA0C: 0x0884FA0C-0x0884FA5C (ULES01213)
 *
 * Bounds (hypothesis): 1 small function between code still in assembly.
 */
#include "unk_game.h"

typedef short s16;
typedef int s32;

extern Unk089CC438 *D_089CC438;
extern void func_0890BFA4(s32);

s32 func_0884FA0C(s32 arg0, s16 arg1) {
    if (arg0 != 0) {
        if (arg0 != 0) {
            D_089CC438 = 0;
        }
        if (arg1 > 0) {
            func_0890BFA4(arg0);
        }
    }
    return arg0;
}
