/* unit_0880C7E0: 0x0880C7E0-0x0880C874 (ULES01213)
 *
 * Bounds (hypothesis): 1 function between code of other units. GCC 4.0.4
 * (decomp.toml [compiler.dirs."src/gcc404"]).
 */

#include "unk_thread_keys.h"

extern Unk089CBADC D_089CBADC;
extern int sceKernelCpuSuspendIntr(void);
extern void sceKernelCpuResumeIntr(int);
int func_0880C7E0(char *r) {
    int key = *(int *)(r + 0x37C);
    int s = sceKernelCpuSuspendIntr();
    Unk089CBADC *n;

    for (n = &D_089CBADC; n != 0; n = n->unk0) {
        if (n->unk84[key % 32] == key) {
            n->unk4[key % 32] = 0;
            n->unk84[key % 32] = 0;
            sceKernelCpuResumeIntr(s);
            return key;
        }
    }
    key = -1;
    sceKernelCpuResumeIntr(s);
    return key;
}
