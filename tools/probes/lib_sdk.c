/* Probe: functions of the start of the C library region (0x08804000-0x088046E0),
 * written from their assembly; none matches GCC 4.1.0 exactly (notes/SPLITS.md).
 * python tools/psp/compiler_probe.py tools/probes/lib_sdk.c --cc <compiler> -- <flags>
 */

extern int sceIoOpen(const char *, int, int);

int func_08804000(const char *path, int flags, ...) {
    int f = 0;
    int acc = flags & 3;

    if (acc == 1) {
        f = 2;
    } else if (acc == 0) {
        f = 1;
    } else if (acc == 2) {
        f = 3;
    }
    f = (flags & 0x8) ? f | 0x100 : f;
    f = (flags & 0x200) | f;
    f = (flags & 0x400) | f;
    f = (flags & 0x800) | f;
    f = (flags & 0x4000) ? f | 0x4 : f;
    return sceIoOpen(path, f, 0644);
}

/* unit_088041C8: 0x088041C8-0x08804290 (ULES01213)
 *
 * Bounds (hypothesis): 1 function between code still in assembly. GCC 4.1.0
 * (decomp.toml [compiler.dirs."src/gcc"]).
 */

typedef int s32;

extern s32 func_0880C5A0(void) __attribute__((weak));
extern s32 func_0880B368(void);
extern void func_0880E19C(s32);
extern s32 func_0880C7E0(s32);
extern char D_0890F900[];
extern char D_0890F908[];
extern int sceKernelPrintf(const char *, ...);
extern s32 sceKernelExitThread(s32);
extern s32 sceKernelGetModuleId(void);
extern int sceKernelStopModule(s32, s32, void *, int *, void *);
extern int sceKernelUnloadModule(s32);
extern int sceKernelStopUnloadSelfModuleWithStatus(s32, s32, void *, int *, void *);

void func_088041C8(s32 arg0) {
    s32 id;
    int status;

    if (func_0880C5A0 != 0) {
        id = func_0880C5A0();
        if (id != func_0880B368()) {
            sceKernelPrintf(D_0890F908, D_0890F900);
            sceKernelExitThread(arg0);
        }
        func_0880E19C(id);
        id = func_0880C7E0(id);
        if (sceKernelGetModuleId() != id) {
            sceKernelStopModule(id, 0, 0, &status, 0);
            sceKernelUnloadModule(id);
            sceKernelExitThread(arg0);
        }
    }
    sceKernelStopUnloadSelfModuleWithStatus(1, 0, 0, 0, 0);
}

/* func_08804290: heap break (sbrk-like) over a kernel partition block.
 * Best: 38.22 % at the default flags, 71.63 % with -fno-reorder-blocks (NonMatching). */
extern unsigned int D_089B5380 __attribute__((weak));
extern char D_0890F938[];
extern char *D_089CBA90;
extern char *D_089CBA94;
extern char *D_089CBA98;
extern int D_089CBA9C;
extern int sceKernelAllocPartitionMemory(int partition, const char *name, int type,
                                         unsigned int size, void *addr);
extern void *sceKernelGetBlockHeadAddr(int blockid);

void *func_08804290(int incr) {
    void *ret = (void *)-1;
    char *bottom;
    char *base;
    char *next;

    if (D_089CBA94 == 0) {
        unsigned int size = 0x10000;

        if (&D_089B5380 != 0) {
            if (D_089B5380 == 0) {
                goto out;
            }
            size = D_089B5380 << 10;
        }
        if (size != 0) {
            D_089CBA9C = sceKernelAllocPartitionMemory(2, D_0890F938, 3, size, (void *)0x1000);
            if (D_089CBA9C > 0) {
                base = sceKernelGetBlockHeadAddr(D_089CBA9C);
                D_089CBA98 = base + size;
                D_089CBA90 = base;
                D_089CBA94 = base;
            }
        }
    }
    bottom = D_089CBA94;
    if (bottom != 0) {
        base = D_089CBA90;
        next = base + incr;
        if (next >= bottom && next <= D_089CBA98) {
            ret = base;
            D_089CBA90 = next;
        }
    }
out:
    return ret;
}

/* func_08804424: write(fd, buf, size) of the C library: fds 0/1/2 become the
 * kernel standard handles, a negative handle gives -9, else sceIoWrite.
 * NOT MATCHING (70.24 % with -fno-optimize-sibling-calls -fno-tree-dominator-opts). */

extern int sceKernelStdin(void);
extern int sceKernelStdout(void);
extern int sceKernelStderr(void);
extern int sceIoWrite(int fd, const void *data, int size);

int func_08804424(int fd, const void *buf, int size) {
    int h;
    int ret;

    if (fd == 1) {
        h = sceKernelStdout();
    } else if (fd < 2) {
        if (fd == 0) {
            h = sceKernelStdin();
        } else {
            h = fd;
        }
    } else if (fd == 2) {
        h = sceKernelStderr();
    } else {
        h = fd;
    }
    ret = -9;
    if (h >= 0) {
        ret = sceIoWrite(h, buf, size);
    }
    return ret;
}

extern int sceKernelStdin(void);
extern int sceKernelStdout(void);
extern int sceKernelStderr(void);
extern int sceIoClose(int fd);

int func_088044C8(int fd) {
    int h; int ret = -9;
    if (fd == 1) h = sceKernelStdout();
    else if (fd < 2) { if (fd == 0) h = sceKernelStdin(); else h = fd; }
    else if (fd == 2) h = sceKernelStderr();
    else h = fd;
    if (h >= 0) ret = sceIoClose(h);
    return ret;
}

/* unit_088045C8: 0x088045C8-0x08804604 (ULES01213)
 *
 * Bounds (hypothesis): 1 function between code still in assembly. GCC 4.1.0
 * (decomp.toml [compiler.dirs."src/gcc"]).
 * NonMatching (99 %): the original loads the global into $v1, this source into $v0.
 */

extern int D_089CBA9C;
extern int sceKernelFreePartitionMemory(int blockid);

/* Frees the partition block whose id is held in D_089CBA9C, then clears it. */
void func_088045C8(void) {
    if (__builtin_expect(D_089CBA9C != 0, 0)) {
        sceKernelFreePartitionMemory(D_089CBA9C);
        D_089CBA9C = 0;
    }
}

/* func_08804678: installs (handler != NULL: register then enable) or removes a
 * sub-interrupt handler on interrupt 30. GCC 4.1.0 (C library region).
 * Best: 99.42 % with -O2 -fno-optimize-sibling-calls --param max-grow-copy-bb-insns=0
 * -G0 -mpreferred-stack-boundary=4 -mexplicit-relocs ($v0 instead of $v1 for the
 * handler copy).
 */

extern int sceKernelRegisterSubIntrHandler(int intno, int no, void *handler, void *arg);
extern int sceKernelEnableSubIntr(int intno, int no);
extern int sceKernelReleaseSubIntrHandler(int intno, int no);
int func_08804678(int no, void *handler, void *arg) {
    int ret;
    if (handler != 0) {
        ret = sceKernelRegisterSubIntrHandler(30, no, handler, arg);
        if (ret >= 0) {
            ret = sceKernelEnableSubIntr(30, no);
        }
    } else {
        ret = sceKernelReleaseSubIntrHandler(30, no);
    }
    return ret;
}

typedef struct { int dev; int mode; } Stat;
int func_0880454C(int fd, Stat *st) {
    st->mode = 0x2000;
    return 0;
}

int func_08804660(int *p) {
    *p = -1;
    return 0;
}
