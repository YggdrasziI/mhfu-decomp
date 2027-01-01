/* unit_08872E2C: 0x08872E2C-0x08872E48 (ULES01213)
 *
 * Bounds (hypothesis): 1 small function between code still in assembly.
 */
#include "unk_quest.h"

typedef unsigned char u8;
typedef int s32;
typedef unsigned int u32;

s32 func_08872E2C(Unk08A62C7C *arg0, s32 arg1) {
    return ((u32) (((Unk08A62C7C *)((char *)arg0 + arg1))->unk75C[0] << 0x18) >> 0x1F) == 1;
}
