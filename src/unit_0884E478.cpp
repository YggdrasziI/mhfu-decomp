/* unit_0884E478: 0x0884E478-0x0884E5B4 (ULES01213)
 *
 * Bounds (hypothesis): 1 function between code still in assembly.
 */

/* func_0884E478: 0x0884E478-0x0884E5B4 (ULES01213) */

#include "unk_queue.h"

#pragma optimize_for_size off

typedef int s32;
typedef unsigned int u32;
typedef unsigned char u8;
typedef unsigned short u16;
typedef float f32;

typedef struct {
    f32 f[8];
} Msg;

extern "C" {

void func_0884E478(Unk089CC434 *p, Unk089CC434_4 *arg1) {
    Msg *m = (Msg *)arg1;
    Msg c;
    s32 n;
    s32 i;

    n = (*(s32 *)&m->f[4] + 0x1FFFF) / 0x20000 - 1;
    c = *m;
    *(u16 *)m = 0;
    p->unk1004 -= n;
    p->unk1004 &= 0x7F;
    p->unk1008 = p->unk1004;
    p->vfunc_34(*(u16 *)((char *)&c + 2), *(void **)&c.f[1],
                         *(s32 *)&c.f[4], *(u8 *)&c.f[6], *(s32 **)&c.f[5], 0);
    i = 0;
    while (p->unk4[p->unk1008].unk0 != 0) {
        i++;
        p->unk1008++;
        p->unk1008 &= 0x7F;
        if (i >= 0x7F) {
            p->unk1008 = p->unk1004 - 1;
            p->unk1008 &= 0x7F;
            break;
        }
    }
}

}
