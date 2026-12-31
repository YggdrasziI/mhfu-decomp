/* unit_0880C690: 0x0880C690-0x0880C7E0 (ULES01213)
 *
 * Bounds (hypothesis): 1 function between code of other units. GCC 4.0.4
 * (decomp.toml [compiler.dirs."src/gcc404"]).
 */

/* func_0880C690: stores key at 0x37C of reent and enters the pair in the chained
 * table at D_089CBADC that func_0880C5A0 reads (32 slots per node), with interrupts
 * suspended; a new node when every slot of this rank is taken. Returns -1 if the key
 * is already there, 0 otherwise. */

#include "unk_thread_keys.h"

extern Unk089CBADC D_089CBADC;
extern void *_impure_ptr;
extern int sceKernelCpuSuspendIntr(void);
extern void sceKernelCpuResumeIntr(int);
extern void *_malloc_r(void *, unsigned);
extern void *memset(void *, int, unsigned);

int func_0880C690(int key, char *reent) {
    int s;
    int i;
    Unk089CBADC *n;
    Unk089CBADC *last;
    s = sceKernelCpuSuspendIntr();
    i = key % 32;
    *(int *)(reent + 0x37C) = key;
    n = &D_089CBADC;
    do {
        if (n->unk84[i] == 0) {
            n->unk84[i] = key;
            n->unk4[i] = (int)reent;
            break;
        }
        if (n->unk84[i] == key) {
            sceKernelCpuResumeIntr(s);
            return -1;
        }
        last = n;
        n = n->unk0;
    } while (n != 0);
    sceKernelCpuResumeIntr(s);
    if (n == 0) {
        n = _malloc_r(_impure_ptr, sizeof(Unk089CBADC));
        memset(n, 0, sizeof(Unk089CBADC));
        n->unk84[i] = key;
        n->unk4[i] = (int)reent;
        s = sceKernelCpuSuspendIntr();
        last->unk0 = n;
        sceKernelCpuResumeIntr(s);
    }
    return 0;
}
