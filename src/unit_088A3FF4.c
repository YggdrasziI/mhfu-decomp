/* unit_088A3FF4: 0x088A3FF4-0x088A4004 (ULES01213)
 *
 * Bounds (hypothesis): 1 small function between code still in assembly.
 */

#include "unk_snddrv.h"

typedef int s32;

extern Unk09A0E384 D_09A0E384;

s32 func_088A3FF4(void (*arg0)(s32)) {
    D_09A0E384.unk8 = arg0;
    return 0;
}
