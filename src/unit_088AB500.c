/* unit_088AB500: 0x088AB500-0x088AB514 (ULES01213)
 *
 * Bounds (hypothesis): 1 small function between code still in assembly.
 */

#include "unk_types_boot.h"

typedef unsigned char u8;

void func_088AB500(u8 *arg0, u8 *arg1, Unk088AB500_2 *arg2) {
    *arg1 = arg2->unk2;
    *arg0 = arg2->unk3;
}
