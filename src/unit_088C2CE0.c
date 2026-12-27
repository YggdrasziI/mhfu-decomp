/* unit_088C2CE0: 0x088C2CE0-0x088C2D74 (ULES01213)
 *
 * Bounds (hypothesis): 1 small function between code still in assembly.
 */

#include "unk_save.h"

typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

extern u16 func_088C2B94(Unk09A44C60 *, s32);

void func_088C2CE0(Unk09A44C60 *arg0, char *arg1, char *arg2, s32 arg3, u32 arg4, u32 arg5) {
    u16 *dst = (u16 *)(arg1 + arg3);
    u16 *src = (u16 *)(arg2 + arg4);
    u32 i;

    for (i = 0; i < arg5; i += 2, dst++, src++) {
        *dst = *src ^ func_088C2B94(arg0, ((u32)(arg4 + i) >> 1) & 3);
    }
}
