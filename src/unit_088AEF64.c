/* unit_088AEF64: 0x088AEF64-0x088AEF98 (ULES01213)
 *
 * Bounds (hypothesis): 1 function between unit_088AEEB8 and unit_088AEF98.
 *
 * Copies the 8-byte block at D_09A202C0 to arg0.
 */

#include "unk_types_boot.h"

typedef signed char s8;

extern Unk09A1FDE0 D_09A1FDE0;

void func_088AEF64(Unk088AEF64_0 *arg0) {
    *arg0 = D_09A1FDE0.unk4E0;
}
