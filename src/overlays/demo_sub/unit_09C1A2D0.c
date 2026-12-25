/* unit_09C1A2D0: 0x09C1A2D0-0x09C1A308, overlay demo_sub.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09C1A2D0_demo_sub.
 */
#include "unk_demo.h"

/* func_09C1A2D0_demo_sub: if the byte at +0x0 is set, resets the power idle
 * timer and calls func_09C1A380_demo_sub on the same object. */

typedef int s32;
typedef unsigned char u8;

extern s32 sceKernelPowerTick(s32);
extern void func_09C1A380_demo_sub(Unk09C1C0C8 *);

void func_09C1A2D0_demo_sub(Unk09C1C0C8 *p) {
    if (*(u8 *)p != 0) {
        sceKernelPowerTick(0);
        func_09C1A380_demo_sub(p);
    }
}
