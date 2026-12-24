/* unit_08865CB8: 0x08865CB8-0x08865CEC (ULES01213)
 *
 * Bounds (hypothesis): 1 small function between code still in assembly.
 */
#include "unk_objects.h"

typedef unsigned char u8;
typedef int s32;

u8 func_08865CB8(UnkObj_A *arg0, s32 arg1, s32 arg2) {
    if ((arg0->unk298 == (arg1 & 0xFF)) && (arg0->unk299 == (arg2 & 0xFF))) {
        return 1;
    }
    return 0;
}
