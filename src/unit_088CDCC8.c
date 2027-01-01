/* unit_088CDCC8: 0x088CDCC8-0x088CDCF4 (ULES01213)
 *
 * Bounds (hypothesis): 1 function between unit_088CDCB0 and unit_088CDCF4.
 * Id of the record of the current entry, -1 when the queue is idle.
 */
#include "unk_parts.h"

typedef unsigned char u8;
typedef unsigned short u16;
typedef int s32;

s32 func_088CDCC8(Unk09A4F06C *arg0) {
    if (arg0->unk0 == 0) {
        return -1;
    }
    return ((Unk09A4F06C *)((Unk09A4F06C_4 *)arg0 + arg0->unk1))->unk4[0].unk1C->unk0;
}
