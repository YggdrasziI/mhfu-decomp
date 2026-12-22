/* unit_0880C5A0: 0x0880C5A0-0x0880C690 (ULES01213)
 *
 * Bounds (hypothesis): 1 function between code of other units. GCC 4.0.4
 * (decomp.toml [compiler.dirs."src/gcc404"]).
 */

/* func_0880C5A0: looks up the key stored at 0x37C of the structure pointed to
 * by word 1 of the block in $k0, in the chained table at D_089CBADC (32 slots
 * per node), with interrupts suspended. Returns the value found, or the word
 * _impure_ptr after printing a message. */

typedef struct Node {
    /* 0x00 */ struct Node *next;
    /* 0x04 */ int vals[32];
    /* 0x84 */ int keys[32];
} Node; /* size 0x104 */

extern Node D_089CBADC;
extern int _impure_ptr;
extern char D_08910504[];
extern char D_08910524[];
extern char D_089104F4[];
extern int sceKernelCpuSuspendIntr(void);
extern void sceKernelCpuResumeIntr(int);
extern int sceKernelPrintf(const char *, ...) __attribute__((weak));

register int *k0 asm("$26");
static int lookup(char *r) {
    int key;
    int s;
    int ret;
    Node *n;
    s = sceKernelCpuSuspendIntr();
    key = *(int *)(r + 0x37C);
    n = &D_089CBADC;
    do {
        if (n->keys[key % 32] == key) {
            ret = n->vals[key % 32];
            sceKernelCpuResumeIntr(s);
            return ret;
        }
        n = n->next;
    } while (n != 0);
    sceKernelCpuResumeIntr(s);
    if (sceKernelPrintf)
        sceKernelPrintf(D_08910524, D_089104F4);
    return _impure_ptr;
}
int func_0880C5A0(void) {
    char *r = k0 ? (char *)k0[1] : 0;
    if (r == 0) {
        if (sceKernelPrintf)
            sceKernelPrintf(D_08910504, D_089104F4);
        return _impure_ptr;
    }
    return lookup(r);
}
