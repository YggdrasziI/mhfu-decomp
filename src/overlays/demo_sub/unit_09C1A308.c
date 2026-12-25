/* unit_09C1A308: 0x09C1A308-0x09C1A358, overlay demo_sub.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09C1A308_demo_sub.
 */

/* func_09C1A308_demo_sub: create the event flag of a demo_sub context once. */
#include "unk_demo.h"

typedef unsigned char u8;
typedef unsigned short u16;
typedef int s32;

extern char D_09C1B5B0_demo_sub[];
extern s32 sceKernelCreateEventFlag(const char *, s32, s32, void *);

void func_09C1A308_demo_sub(Unk09C1C0C8 *arg0, s32 arg1)
{
    if (arg0->unk0 == 0) {
        arg0->unk0 = 1;
        arg0->unk2 = arg1;
        arg0->unk830 = sceKernelCreateEventFlag(D_09C1B5B0_demo_sub, 0x200, 0, 0);
    }
}
