/* unit_088C2F88: 0x088C2F88-0x088C2FD8 (ULES01213)
 *
 * Bounds (hypothesis): 1 small function between code still in assembly.
 */
#include "unk_save.h"

typedef int s32;
typedef unsigned int u32;

s32 func_088C2F88(Unk09A44C60 *arg0) {
    u32 temp_hi;

    arg0->unkAA8 = (u32) ((u32) (arg0->unkAA8 * 0x215F) % 65423U);
    temp_hi = (u32) (arg0->unkAAC * 0xDFA3) % 65519U;
    arg0->unkAAC = temp_hi;
    return (temp_hi << 0x10) + arg0->unkAA8;
}
