#include "unk_types_boot.h"
/* unit_088B1A04: 0x088B1A04-0x088B1A18 (ULES01213)
 *
 * Bounds (hypothesis): 1 small function between code still in assembly.
 */

typedef unsigned char u8;
typedef int s32;

extern Unk09A2851C D_09A2851C;

s32 func_088B1A04(u8 *arg0) {
    *arg0 = D_09A2851C.unk148C;
    return 0;
}
