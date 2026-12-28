/* unit_0885C124: 0x0885C124-0x0885C13C (ULES01213)
 *
 * Bounds (hypothesis): 1 small function between code still in assembly.
 */
#include "unk_empty.h"
#include "unk_types_boot.h"

typedef unsigned char u8;
typedef int s32;

extern char D_089A5B50;

u8 func_0885C124(Unk08A62C50 *arg0, Unk089A47D0 *arg1) {
    return *(&D_089A5B50 + arg1->unk5);
}
