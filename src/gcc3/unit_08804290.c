/* unit_08804290: 0x08804290-0x0880454C (ULES01213)
 *
 * sbrk, read, write and close of the C library.
 * Bounds (hypothesis): 4 functions between other units of the system-call glue. Sony GCC
 * 3.3.3 (decomp.toml [compiler.dirs."src/gcc3"]).
 */

#include "unk_fd.h"

extern int sceIoRead(int fd, void *data, u32 size);
extern int sceIoWrite(int fd, const void *data, u32 size);
extern int sceIoClose(int fd);
extern int sceKernelAllocPartitionMemory(int partition, const char *name, int type, u32 size, void *addr);
extern char *sceKernelGetBlockHeadAddr(int id);

extern u32 D_089B5380 __attribute__((weak)); /* heap size in KB */
extern const char D_0890F938[];
extern char *D_089CBA90; /* current end of the heap */
extern char *D_089CBA94; /* start of the heap */
extern char *D_089CBA98; /* limit of the heap */
extern int D_089CBA9C;   /* its partition block */

void *func_08804290(int n) {
    if (D_089CBA94 == 0) {
        u32 size = 0x10000;
        if (&D_089B5380) {
            if (D_089B5380 == 0) return (void *)-1;
            size = D_089B5380 << 10;
        }
        if (size != 0) {
            D_089CBA9C = sceKernelAllocPartitionMemory(2, D_0890F938, 3, size, (void *)0x1000);
            if (D_089CBA9C > 0) {
                char *start = sceKernelGetBlockHeadAddr(D_089CBA9C);
                D_089CBA98 = start + size;
                D_089CBA90 = start;
                D_089CBA94 = start;
            }
        }
    }
    if (D_089CBA94 != 0) {
        char *old = D_089CBA90;
        char *end = old + n;
        if (end >= D_089CBA94 && end <= D_089CBA98) {
            D_089CBA90 = end;
            return old;
        }
    }
    return (void *)-1;
}

int func_08804380(int fd, void *data, u32 size) {
    fd = fdOf(fd);
    if (fd < 0) return -9;
    return sceIoRead(fd, data, size);
}

int func_08804424(int fd, const void *data, u32 size) {
    fd = fdOf(fd);
    if (fd < 0) return -9;
    return sceIoWrite(fd, data, size);
}

int func_088044C8(int fd) {
    fd = fdOf(fd);
    if (fd < 0) return -9;
    return sceIoClose(fd);
}
