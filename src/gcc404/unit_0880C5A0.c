/* unit_0880C5A0: 0x0880C5A0-0x0880C690 (ULES01213)
 *
 * Bounds (hypothesis): 1 function between code of other units. GCC 4.0.4
 * (decomp.toml [compiler.dirs."src/gcc404"]).
 */

/* _getmodreent: looks up the key stored at 0x37C of the structure pointed to
 * by word 1 of the block in $k0, in the chained table at D_089CBADC (32 slots
 * per node), with interrupts suspended. Returns the value found, or the word
 * _impure_ptr after printing a message. */

#include "unk_thread_keys.h"

extern Unk089CBADC D_089CBADC;
extern int _impure_ptr;
extern int sceKernelCpuSuspendIntr(void);
extern void sceKernelCpuResumeIntr(int);
extern int sceKernelPrintf(const char *, ...) __attribute__((weak));

register int *k0 asm("$26");
int _getmodreent(void) {
    char *r = k0 ? (char *)k0[1] : 0;
    int key;
    int s;
    int ret;
    Unk089CBADC *n;

    if (r == 0) {
        if (sceKernelPrintf)
            sceKernelPrintf("libc:%s: no reent structure\n", __FUNCTION__);
        return _impure_ptr;
    }
    s = sceKernelCpuSuspendIntr();
    key = *(int *)(r + 0x37C);
    n = &D_089CBADC;
    do {
        if (n->unk84[key % 32] == key) {
            ret = n->unk4[key % 32];
            sceKernelCpuResumeIntr(s);
            return ret;
        }
        n = n->unk0;
    } while (n != 0);
    sceKernelCpuResumeIntr(s);
    if (sceKernelPrintf)
        sceKernelPrintf("libc:%s: no reent structure found\n", __FUNCTION__);
    return _impure_ptr;
}
