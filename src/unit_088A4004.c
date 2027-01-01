/* unit_088A4004: 0x088A4004-0x088A407C (ULES01213)
 *
 * Bounds (hypothesis): 1 function between its neighbours.
 */

/* func_088A4004: thread entry; runs a callback each tick until D_09A0E380
 * is set, then exits the thread.
 */

#include "unk_snddrv.h"

typedef int s32;

extern s32 D_09A0E380;
extern void func_0889EF20(s32);
extern s32 sceKernelExitThread(s32);

s32 func_088A4004(s32 args, void *argp) {
    volatile Unk09A0E384 *s = *(volatile Unk09A0E384 **)argp;

    while (D_09A0E380 == 0) {
        func_0889EF20(0);
        if (s->unk8 != 0) {
            s->unk8(s->unk4);
        }
        s->unk4++;
    }
    sceKernelExitThread(0);
    return 0;
}
