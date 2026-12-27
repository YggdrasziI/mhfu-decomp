/* unit_088B8548: 0x088B8548-0x088B85CC (ULES01213)
 *
 * Bounds (hypothesis): 1 function between code already in units.
 * sceGeEdramGetAddr / sceGeEdramGetSize take no argument (pspsdk).
 */

#include "unk_queue.h"

typedef int s32;
typedef unsigned int u32;

extern "C" {
extern void *sceGeEdramGetAddr(void);
extern u32 sceGeEdramGetSize(void);
extern char D_089B2A58;
extern s32 sceKernelCreateSema(char *, s32, s32, s32, s32);
}

void Unk089BAC20::vfunc_0C() {
    unk29300 = (s32) sceGeEdramGetAddr();
    unk29304 = (s32) (unk29300 + sceGeEdramGetSize());
    unk29308 = 0;
    unk2931C = sceKernelCreateSema(&D_089B2A58, 0x100, 1, 1, 0);
}
