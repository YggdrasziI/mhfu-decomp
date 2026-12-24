/* unit_08890284: 0x08890284-0x088902A8 (ULES01213)
 *
 * Bounds (hypothesis): 1 function between code still in assembly and
 * unit_088902A8.
 */

#include "unk_main.h"

typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;

/* Layout (hypothesis): u16 array at 0xF7A580 of the record passed in a0. */
u8 func_08890284(Unk08A631A0 *arg0, u16 arg1, s32 arg2) {
    return arg0->unkF7A580[arg2] == arg1;
}
