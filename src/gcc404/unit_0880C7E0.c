/* unit_0880C7E0: 0x0880C7E0-0x0880C874 (ULES01213)
 *
 * Bounds (hypothesis): 1 function between code of other units. GCC 4.0.4
 * (decomp.toml [compiler.dirs."src/gcc404"]).
 */

typedef struct Node {
    struct Node *next;
    int vals[32];
    int keys[32];
} Node;

extern Node D_089CBADC;
extern int sceKernelCpuSuspendIntr(void);
extern void sceKernelCpuResumeIntr(int);
int func_0880C7E0(char *r) {
    int key = *(int *)(r + 0x37C);
    int s = sceKernelCpuSuspendIntr();
    Node *n;

    for (n = &D_089CBADC; n != 0; n = n->next) {
        if (n->keys[key % 32] == key) {
            n->vals[key % 32] = 0;
            n->keys[key % 32] = 0;
            sceKernelCpuResumeIntr(s);
            return key;
        }
    }
    key = -1;
    sceKernelCpuResumeIntr(s);
    return key;
}
