#include "unk_types_boot.h"
/* unit_088B3A3C: 0x088B3A3C-0x088B3A68 (ULES01213)
 *
 * Bounds (hypothesis): 1 small function between code still in assembly.
 */

typedef int s32;

extern Unk09A2851C D_09A2851C;

s32 func_088B3A3C(Unk088B3A3C_0 *arg0) {
    *arg0 = D_09A2851C.unk67C;
    return 0;
}
