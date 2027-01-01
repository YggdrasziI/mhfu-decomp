/* unit_088A3F30: 0x088A3F30-0x088A3FF4 (ULES01213) */

#include "unk_snddrv.h"

typedef int s32;

extern s32 sceKernelCreateThread(const char *, void *, s32, s32, s32, void *);
extern s32 sceKernelStartThread(s32, s32, void *);
extern int printf(char *, ...);
extern s32 func_088A4004(s32, void *);

extern Unk09A0E384 D_09A0E384;
extern char D_089B2590[];
extern char D_089B25A4[];
extern char D_089B25AC[];
extern char D_089B25B4[];

s32 func_088A3F30(s32 arg0) {
    Unk09A0E384 *p;
    s32 thread;

    p = &D_09A0E384;
    D_09A0E384.unk0 = 0;
    D_09A0E384.unk4 = 0;
    D_09A0E384.unk8 = 0;
    thread = sceKernelCreateThread(D_089B2590, func_088A4004, arg0, 0x1000, 0, 0);
    if (thread < 0) {
        printf(D_089B25A4);
        printf(D_089B25AC);
        printf(D_089B25B4, thread);
        return -1;
    }
    D_09A0E384.unk0 = thread;
    D_09A0E384.unk8 = 0;
    sceKernelStartThread(thread, sizeof(p), &p);
    return D_09A0E384.unk0;
}
