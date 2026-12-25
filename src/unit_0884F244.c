/* unit_0884F244: 0x0884F244-0x0884F2CC (ULES01213)
 *
 * Bounds (hypothesis): 1 function between code still in assembly.
 */

/* func_0884F244 */

#include "unk_queue.h"

typedef int s32;
typedef unsigned int u32;
typedef long long s64;
typedef unsigned short u16;

extern s32 sceIoLseek(s32, s64, s32);
extern s32 sceKernelDelayThreadCB(u32);

void func_0884F244(Unk089CC434 *s, s32 arg1) {
    s32 pos;
    s32 r;

    pos = arg1 + (s->unk2AC0[s->unk111E] << 11);
    while (1) {
        r = sceIoLseek(s->unk1010, pos, 0);
        if (r == pos) {
            s->unk2FBD0 = pos;
            return;
        }
        sceKernelDelayThreadCB(10000);
    }
}
