/* unit_088DA150: 0x088DA150-0x088DA168 (ULES01213)
 *
 * Bounds (hypothesis): 1 small function between code still in assembly.
 */

#include "unk_objects.h"

typedef short s16;
typedef unsigned char u8;
typedef int s32;

u8 func_088DA150(UnkObj_A *arg0, s16 arg1) {
    return ((s16 *)((char *)&((Unk088CE05C *)arg0)->unk6A0))[arg1] > 0;
}
