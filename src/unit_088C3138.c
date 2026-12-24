/* unit_088C3138: 0x088C3138-0x088C3180 (ULES01213)
 *
 * Bounds (hypothesis): 1 small function between code still in assembly.
 */

#include "unk_stage.h"

typedef unsigned short u16;
typedef int s32;

extern Unk09A4F060 *D_09A4F060;

Unk09A4F060 *func_088C3138(Unk09A4F060 *arg0) {
    D_09A4F060 = arg0;
    arg0->unkA2BC = 0;
    arg0->unkA2C0 = 0;
    arg0->unkA2B4 = 0;
    arg0->unkA2B8 = 0;
    arg0->unk28A = 0xFFFF;
    return arg0;
}
