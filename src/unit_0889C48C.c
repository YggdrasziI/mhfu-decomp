/* unit_0889C48C: 0x0889C48C-0x0889C4D0 (ULES01213)
 *
 * Bounds (hypothesis): 1 function between neighbouring units.
 */

/* func_0889C48C: copies its 0x14-byte float record argument to the stack
 * and sets bit 0x8000 of the word at 0x12C4 of the object held in the
 * record's third word (same record as func_0889A138). */

#include "unk_net.h"
#include "unk_types_boot.h"

typedef int s32;
typedef unsigned int u32;
typedef float f32;

void func_0889C48C(Unk088B7078_4 arg) {
    Unk09A0B544 *p;

    p = (Unk09A0B544 *)arg.unk8;
    p->unk12C4 |= 0x8000;
}
