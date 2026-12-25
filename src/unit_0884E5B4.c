/* unit_0884E5B4: 0x0884E5B4-0x0884E72C (ULES01213)
 *
 * Two thread bodies (no return): each waits on an event flag, handles the
 * current request, then clears and sets the flag again.
 */

#include "unk_queue.h"

typedef unsigned char u8;
typedef int s32;

extern int sceKernelWaitEventFlag(s32, s32, s32, s32, s32);
extern int sceKernelClearEventFlag(s32, s32);
extern int sceKernelSetEventFlag(s32, s32);
extern s32 sceKernelDcacheWritebackAll(void);
extern void memcpy(void *, void *, s32);
extern s32 func_0884E7FC(Unk089CC434 *, Unk089CC434_4 *);
extern void func_0884E998(Unk089CC434 *, Unk089CC434_4 *);
extern void func_0884E884(Unk089CC434 *, Unk089CC434_4 *);

void func_0884E5B4(s32 argc, void *argp) {
    Unk089CC434 *p = *(Unk089CC434 **)argp;

    for (;;) {
        sceKernelWaitEventFlag(p->unk2FBC0, 1, 0, 0, 0);
        if (!(func_0884E7FC((Unk089CC434 *)p, p->unk2FBC8) != 0) == 0) {
            if (p->unk2FBC8->unk1B != 0) {
                func_0884E998((Unk089CC434 *)p, p->unk2FBC8);
            }
            if (p->unk2FBC8->unk1C != 0) {
                func_0884E884((Unk089CC434 *)p, p->unk2FBC8);
            }
        }
        sceKernelClearEventFlag(p->unk2FBC0, -2);
        sceKernelSetEventFlag(p->unk2FBC0, 0x10);
    }
}

void func_0884E678(s32 argc, void *argp) {
    Unk089CC434 *p = *(Unk089CC434 **)argp;
    Unk089CC434_4 *r;

    for (;;) {
        sceKernelWaitEventFlag(p->unk2FBE8, 1, 0, 0, 0);
        if (!(func_0884E7FC((Unk089CC434 *)p, p->unk2FBC8) != 0) == 0) {
            r = p->unk2FBC8;
            memcpy((void *)(r->unk4 + r->unkC), p->unk9300, r->unk8);
            sceKernelDcacheWritebackAll();
        }
        sceKernelClearEventFlag(p->unk2FBE8, -2);
        sceKernelSetEventFlag(p->unk2FBE8, 0x10);
    }
}
