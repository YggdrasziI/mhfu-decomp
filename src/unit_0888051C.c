/* unit_0888051C: 0x0888051C-0x088805A0 (ULES01213)
 *
 * Bounds (hypothesis): 1 small function between code still in assembly.
 */
#include "unk_sound.h"

typedef unsigned char u8;
typedef int s32;

extern char D_089AC554[];
extern s32 func_088805A0(unsigned int, void *);
extern s32 sceKernelCreateThread(const char *, void *, s32, s32, s32, void *);
extern s32 sceKernelStartThread(s32, s32, void *);

void func_0888051C(Unk08A62D8C *arg0) {
    char *self;

    if (arg0->unk562421 != 1) {
        arg0->unk562424 = sceKernelCreateThread(D_089AC554, func_088805A0, 0x10, 0x1000, 0, 0);
        self = (char *)arg0;
        sceKernelStartThread(arg0->unk562424, sizeof(self), &self);
    }
}
