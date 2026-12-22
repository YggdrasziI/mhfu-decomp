/* unit_08804000: 0x08804000-0x088041C8 (ULES01213)
 *
 * open and lseek of the C library.
 * Bounds (hypothesis): 2 functions between other units of the system-call glue. Sony GCC
 * 3.3.3 (decomp.toml [compiler.dirs."src/gcc3"]).
 */

#include "unk_fd.h"

extern int sceIoOpen(const char *path, int flags, int mode);
extern long long sceIoLseek(int fd, long long offset, int whence);

/* The flags of newlib become those of sceIoOpen. */
int func_08804000(const char *path, int flags, ...) {
    int m = 0;
    switch ((unsigned)flags & 3) {
    case 0:
        m = 1;
        break;
    case 1:
        m = 2;
        break;
    case 2:
        m = 3;
        break;
    }
    if (flags & 8) m |= 0x100;
    if (flags & 0x200) m |= 0x200;
    if (flags & 0x400) m |= 0x400;
    if (flags & 0x800) m |= 0x800;
    if (flags & 0x4000) m |= 4;
    return sceIoOpen(path, m, 0644);
}

int func_08804098(int fd, int offset, int whence) {
    int w;
    fd = fdOf(fd);
    if (fd < 0) return -9;
    switch (whence) {
    case 0:
        w = 0;
        break;
    case 1:
        w = 1;
        break;
    case 2:
        w = 2;
        break;
    default:
        w = whence;
        break;
    }
    return sceIoLseek(fdOf(fd), offset, w);
}
