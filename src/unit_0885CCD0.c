/* unit_0885CCD0: 0x0885CCD0-0x0885CCE8 (ULES01213)
 *
 * Bounds (hypothesis): 1 small function between code still in assembly.
 */
#include "unk_empty.h"

typedef unsigned char u8;
typedef unsigned short u16;
typedef int s32;

extern char D_08978488;

s32 func_0885CCD0(Unk08A62C54 *arg0, u16 arg1) {
    return (u8) (*(&D_08978488 + (arg1 & 0xFFFF)));
}
