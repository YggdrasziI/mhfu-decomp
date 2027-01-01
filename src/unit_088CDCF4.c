/* unit_088CDCF4: 0x088CDCF4-0x088CDD24 (ULES01213)
 *
 * Bounds (hypothesis): 1 small function between code still in assembly.
 */
#include "unk_parts.h"

typedef unsigned char u8;
typedef int s32;

s32 func_088CDCF4(Unk09A4F06C *arg0) {
    if (arg0->unk0 != 0) {
        return (((Unk09A4F06C *)((Unk09A4F06C_4 *)arg0 + arg0->unk1))->unk4[0].unk1C->unkA & 1) != 0;
    }
    return 0;
}
