/* unit_0881246C: 0x0881246C-0x088124D8 (ULES01213)
 *
 * Bounds (hypothesis): 1 function between code still in assembly.
 *
 * Clears the bit of an offset (in 0x400-byte pages from a base returned by
 * func_08812610) in the bitmap at +0xC58.
 */
#include "unk_draw.h"

typedef int s32;
typedef unsigned int u32;

extern char *func_08812610(Unk089CBBE0 *, s32);

void func_0881246C(Unk089CBBE0 *arg0, char *arg1) {
    char *base;
    u32 off;

    base = func_08812610(arg0, 0x2D);
    if (base != (char *)-1) {
        off = arg1 - base;
        ((u32 *)((char *)&arg0->unkC58))[off >> 15] &= ~(1 << ((off >> 10) & 0x1F));
    }
}
