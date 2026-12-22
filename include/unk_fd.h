/* Standard streams of the C library's system calls (src/gcc3). */
#ifndef UNK_FD_H
#define UNK_FD_H

typedef unsigned int u32;

extern int sceKernelStdin(void);
extern int sceKernelStdout(void);
extern int sceKernelStderr(void);

/* The kernel's descriptor for 0, 1 and 2; any other is one already. */
static inline int fdOf(int fd) {
    switch (fd) {
    case 0:
        return sceKernelStdin();
    case 1:
        return sceKernelStdout();
    case 2:
        return sceKernelStderr();
    default:
        return fd;
    }
}

#endif
