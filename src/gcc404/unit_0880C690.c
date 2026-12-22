/* unit_0880C690: 0x0880C690-0x0880C7E0 (ULES01213)
 *
 * Bounds (hypothesis): 1 function between code of other units. GCC 4.0.4
 * (decomp.toml [compiler.dirs."src/gcc404"]).
 */

/* func_0880C690: stores key at 0x37C of reent and enters the pair in the chained
 * table at D_089CBADC that func_0880C5A0 reads (32 slots per node), with interrupts
 * suspended; a new node when every slot of this rank is taken. Returns -1 if the key
 * is already there, 0 otherwise. */

typedef struct Node {
    /* 0x00 */ struct Node *next;
    /* 0x04 */ int vals[32];
    /* 0x84 */ int keys[32];
} Node; /* size 0x104 */

extern Node D_089CBADC;
extern void *_impure_ptr;
extern int sceKernelCpuSuspendIntr(void);
extern void sceKernelCpuResumeIntr(int);
extern void *_malloc_r(void *, unsigned);
extern void *memset(void *, int, unsigned);

int func_0880C690(int key, char *reent) {
    int s;
    int i;
    Node *n;
    Node *last;
    s = sceKernelCpuSuspendIntr();
    i = key % 32;
    *(int *)(reent + 0x37C) = key;
    n = &D_089CBADC;
    do {
        if (n->keys[i] == 0) {
            n->keys[i] = key;
            n->vals[i] = (int)reent;
            break;
        }
        if (n->keys[i] == key) {
            sceKernelCpuResumeIntr(s);
            return -1;
        }
        last = n;
        n = n->next;
    } while (n != 0);
    sceKernelCpuResumeIntr(s);
    if (n == 0) {
        n = _malloc_r(_impure_ptr, sizeof(Node));
        memset(n, 0, sizeof(Node));
        n->keys[i] = key;
        n->vals[i] = (int)reent;
        s = sceKernelCpuSuspendIntr();
        last->next = n;
        sceKernelCpuResumeIntr(s);
    }
    return 0;
}
