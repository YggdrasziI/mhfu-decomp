/* unit_0889BE7C: 0x0889BE7C-0x0889BEC0 (ULES01213)
 *
 * Bounds (hypothesis): 1 function between neighbouring units.
 */

/* func_0889BE7C: copies a 0x14-byte record to the stack and sets bit 0x40
 * of the word at 0x12C4 of the object named by its third word. */

#include "unk_net.h"
#include "unk_types_boot.h"

typedef int s32;

void func_0889BE7C(Unk088B7078_4 arg0) {
    ((Unk09A0B544 *)arg0.unk8)->unk12C4 |= 0x40;
}
