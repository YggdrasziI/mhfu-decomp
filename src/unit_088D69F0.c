/* unit_088D69F0: 0x088D69F0-0x088D6A1C (ULES01213)
 *
 * Bounds (hypothesis): 1 small function between code still in assembly.
 */
#include "unk_objects.h"

typedef short s16;
typedef int s32;

s32 func_088D69F0(Unk09A652A0 *arg0) {
    if (arg0->unk446 > 0) {
        return 1;
    }
    if (arg0->unk458 > 0) {
        return 2;
    }
    return 0;
}
