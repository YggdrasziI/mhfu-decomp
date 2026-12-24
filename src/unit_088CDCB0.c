/* unit_088CDCB0: 0x088CDCB0-0x088CDCC8 (ULES01213)
 *
 * Bounds (hypothesis): 1 small function between code still in assembly.
 */
#include "unk_parts.h"

typedef unsigned char u8;

u8 func_088CDCB0(Unk09A4F06C *arg0) {
    return ((Unk09A4F06C *)((char *)arg0 + (arg0->unk1 << 5)))->unk4[0].unk1C->unk6;
}
