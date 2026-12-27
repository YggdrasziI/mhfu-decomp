/* unit_088B4184: 0x088B4184-0x088B41B4 (ULES01213)
 *
 * Bounds (hypothesis): 1 small function between code still in assembly.
 */

#include "unk_types_boot.h"

typedef unsigned char u8;
typedef int s32;

extern void func_088B4950(void *);

void func_088B4184(Unk088B48A4_0 *arg0) {
    char sp1C[0x14];

    arg0->unk22 = (u8) (arg0->unk22 + 1);
    arg0->unkC = 0x5A;
    func_088B4950(sp1C);
}
