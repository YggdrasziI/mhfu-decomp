/* unit_088C0198: 0x088C0198-0x088C0200 (ULES01213)
 *
 * Bounds (hypothesis): 1 small function between code still in assembly.
 */
#include "unk_save.h"

typedef signed char s8;
typedef int s32;

extern char D_089B4DE4;
extern char D_089B4DF0;
extern char func_088C0200;
extern int sceIoDevctl(char *, s32, s32 *, s32, void *, s32);
extern s32 sceKernelCreateCallback(char *, char *, char *);

void func_088C0198(Unk09A44C60 *arg0) {
    s32 sp1C;
    s32 temp_v0;

    arg0->unk978 = 0;
    temp_v0 = sceKernelCreateCallback(&D_089B4DE4, &func_088C0200, (char *)arg0);
    arg0->unk974 = temp_v0;
    sp1C = temp_v0;
    sceIoDevctl(&D_089B4DF0, 0x02415821, &sp1C, 4, 0, 0);
}
