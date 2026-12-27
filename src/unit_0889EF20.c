/* unit_0889EF20: 0x0889EF20-0x0889EF40 (ULES01213)
 *
 * Bounds (hypothesis): one function (waits on the semaphore of entry i) between unrelated code.
 */

#include "unk_sema.h"

extern int sceKernelWaitSema(int semaid, int signal, void *timeout);

void func_0889EF20(int i) {
    sceKernelWaitSema(D_089B1FF0[i].unkC, 1, 0);
}
