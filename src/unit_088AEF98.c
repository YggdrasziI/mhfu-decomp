/* unit_088AEF98: 0x088AEF98-0x088AEFCC (ULES01213)
 *
 * Bounds (hypothesis): 1 function between unit_088AEF64 and unit_088AEFCC.
 *
 * Copies the 20-byte block at D_09A20602 to arg0.
 */

#include "unk_types_boot.h"

typedef signed char s8;

extern Unk09A1FDE0 D_09A1FDE0;

void func_088AEF98(Unk09A20602 *arg0) {
    *arg0 = D_09A1FDE0.unk822;
}
