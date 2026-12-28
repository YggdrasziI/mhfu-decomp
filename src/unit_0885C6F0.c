/* unit_0885C6F0: 0x0885C6F0-0x0885C718 (ULES01213)
 *
 * Bounds (hypothesis): 1 function between code still in assembly.
 */
#include "unk_empty.h"
#include "unk_types_boot.h"

/* func_0885C6F0: returns whether the u16 field of the 24-byte D_0899D198
 * entry selected by arg1 is non-zero. */

typedef unsigned short u16;
typedef int s32;

extern Unk0899D198 D_0899D198[];

s32 func_0885C6F0(Unk08A62C50 *arg0, u16 arg1) {
    return D_0899D198[arg1].unk16 != 0;
}
