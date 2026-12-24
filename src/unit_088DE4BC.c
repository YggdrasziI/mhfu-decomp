/* unit_088DE4BC: 0x088DE4BC-0x088DE520 (ULES01213)
 *
 * Bounds (hypothesis): 1 small function between code still in assembly.
 */
#include "unk_files.h"

typedef int s32;

extern s32 sceKernelVolatileMemLock(s32, char *, char *);

s32 func_088DE4BC(Unk09A4F0D0 *arg0) {
    s32 temp_v0;

    arg0->unk204 = 0;
    arg0->unk208 = 0;
    temp_v0 = sceKernelVolatileMemLock(0, (char *)arg0 + 0x208, (char *)arg0 + 0x204);
    if (temp_v0 < 0) {
        arg0->unk204 = 0;
    }
    arg0->unk20C = (s32) arg0->unk208;
    arg0->unk210 = (s32) arg0->unk204;
    if (temp_v0 == 0) {
        return 1;
    }
    return 0;
}
