/* unit_088C0200: 0x088C0200-0x088C022C (ULES01213)
 *
 * Bounds (hypothesis): 1 small function between code still in assembly.
 */
#include "unk_save.h"

typedef signed char s8;
typedef int s32;

s32 func_088C0200(s32 arg0, s32 arg1, Unk09A44C60 *arg2) {
    if (arg1 == 1) {
        arg2->unk978 = 1;
    }
    if (arg1 == 2) {
        arg2->unk978 = 0;
    }
    return 0;
}
