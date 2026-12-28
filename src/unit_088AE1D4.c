/* unit_088AE1D4: 0x088AE1D4-0x088AE1EC (ULES01213)
 *
 * Bounds (hypothesis): 1 small function between code still in assembly.
 */

#include "unk_types_boot.h"

typedef signed char s8;
typedef unsigned char u8;
typedef int s32;

extern Unk09A2851C D_09A2851C;
extern void func_088ACCE8(char *);

void func_088AE1D4(Unk088B48A4_0 *arg0) {
    arg0->unk22 = arg0->unk22 + 0x1;
    func_088ACCE8((char *)&D_09A2851C.unk428[0]);
}
