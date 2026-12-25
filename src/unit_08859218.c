/* unit_08859218: 0x08859218-0x08859224 (ULES01213)
 *
 * Bounds (hypothesis): 1 small function between code still in assembly.
 */
#include "unk_draw.h"

typedef signed char s8;

extern s8 D_08A62C44;
extern void sceKernelSleepThreadCB(void);

/* arg0 is unused; func_088590B0 passes its own arg0. */
void func_08859218(Unk08A62C40 *arg0) {
    D_08A62C44 = 0;
    sceKernelSleepThreadCB();
}
