/* unit_088B047C: 0x088B047C-0x088B04B4 (ULES01213)
 *
 * Bounds (hypothesis): 1 small function between code still in assembly.
 */
#include "unk_types_boot.h"

typedef signed char s8;
typedef int s32;

extern Unk09A1FDE0 D_09A1FDE0;

s32 func_088B047C(s32 arg0, s32 arg1) {
    if (arg1 == 7) {
        D_09A1FDE0.unk8 = 1;
    } else {
        if (arg1 == 8) {
            D_09A1FDE0.unk4 = arg0;
        }
    }
    return 0;
}
