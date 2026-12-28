/* unit_0885C818: 0x0885C818-0x0885C83C (ULES01213)
 *
 * Bounds (hypothesis): 1 small function between code still in assembly.
 */
#include "unk_empty.h"
#include "unk_types_boot.h"

typedef unsigned char u8;
typedef int s32;

extern Unk089A47D0 D_089A47D0[];

s32 func_0885C818(Unk08A62C50 *arg0, s32 arg1) {
    return D_089A47D0[arg1 & 0xFFFF].unk8;
}
