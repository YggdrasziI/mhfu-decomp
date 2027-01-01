/* unit_0884DE3C: 0x0884DE3C-0x0884E478 (ULES01213)
 *
 * Bounds (hypothesis): 1 function between code still in assembly.
 *
 * C++: virtual call.
 */
#include "unk_queue.h"
#include "unk_game.h"

/* func_0884DE3C */

typedef int s32;
typedef unsigned int u32;
typedef long long s64;
typedef signed char s8;
typedef unsigned char u8;
typedef unsigned short u16;

extern "C" {
extern Unk089CC438 *D_089CC438;
extern char D_0899A174[];
extern char D_08979804[];

extern int sceKernelSleepThread(void);
extern int sceKernelWaitSema(s32, s32, void *);
extern int sprintf(char *, char *, ...);
extern s32 sceIoOpen(char *, s32, s32);
extern s32 sceKernelDelayThreadCB(u32);
extern s32 sceIoLseek(s32, s64, s32);
extern s32 sceIoClose(s32);
extern int sceKernelClearEventFlag(s32, s32);
extern int sceKernelSetEventFlag(s32, s32);
extern int sceKernelWaitEventFlag(s32, s32, s32, void *, void *);
extern s32 memcmp(void *, void *, s32);
extern s32 sceKernelSuspendDispatchThread(void);
extern s32 sceKernelResumeDispatchThread(s32);
extern int sceKernelSignalSema(s32, s32);
extern s32 sceUmdGetDriveStat(void);


void func_0884DE3C(s32 argc, void *argp) {
    Unk089CC434 *s;
    s32 fd;
    Unk089CC434_4 *ent;
    s32 r;
    s32 i;
    s32 x;
    s32 pos;
    char buf[0x40];

    s = *(Unk089CC434 **)argp;
    for (;;) {
        while ((ent = &s->unk4[s->unk1004])->unk0 == 0) {
            sceKernelSleepThread();
        }
        switch (s->unk100C) {
        case 0:
            sceKernelWaitSema(s->unk2931C, 1, 0);
            if (D_089CC438->unk6ADDE == 0) {
                s->unk100C = 7;
            } else {
                s->unk100C = 1;
            }
            continue;
        case 1:
            x = s->unk29348[ent->unk2].unk0;
            if (x == 0xFFFF) {
                s->unk100C = 7;
                continue;
            }
            sprintf(buf, D_0899A174, x);
            i = 30;
            do {
                fd = sceIoOpen(buf, 1, 0);
                if (fd >= 0) {
                    break;
                }
                sceKernelDelayThreadCB(100000);
            } while (--i >= 0);
            if (fd < 0) {
                s->unk100C = 7;
                s->func_0884F5F4(fd);
                continue;
            }
            r = sceIoLseek(fd, ent->unkC + (s->unk29348[ent->unk2].unk2 << 11), 0);
            if (r < 0) {
                sceIoClose(fd);
                s->unk100C = 7;
                s->func_0884F5F4(r);
                continue;
            }
            r = s->func_0884E72C(fd, ent);
            if (r != ent->unk8) {
                goto fail;
            }
            if (r == ent->unk8) {
                s->unk2FBC8 = ent;
                if (s->func_0884E858(ent->unk4 + ent->unkC, ent->unk8)) {
                    if (s->func_0884E7FC(ent)) {
                        sceKernelClearEventFlag(s->unk2FBE8, -0x11);
                        sceKernelSetEventFlag(s->unk2FBE8, 1);
                        sceKernelWaitEventFlag(s->unk2FBE8, 0x10, 0, 0, 0);
                    }
                } else {
                    s->func_0884E788(ent);
                }
                if (s->func_0884E7FC(ent)) {
                    sceKernelClearEventFlag(s->unk2FBC0, -0x11);
                    sceKernelSetEventFlag(s->unk2FBC0, 1);
                    sceKernelWaitEventFlag(s->unk2FBC0, 0x10, 0, 0, 0);
                    if (ent->unk1C != 0 && ent->unk1A != 0 &&
                        memcmp(s->unk2FB4C, D_08979804 + ent->unk2 * 20, 20) != 0) {
                        sceIoClose(fd);
                        s->unk100C = 7;
                        s->func_0884F5F4(r);
                        s->func_0884E478(ent);
                        continue;
                    }
                }
                if (s->func_0884E7FC(ent)) {
                    x = sceKernelSuspendDispatchThread();
                    s->func_088B85F8();
                    sceKernelResumeDispatchThread(x);
                    sceKernelSignalSema(s->unk2931C, 1);
                    sceIoClose(fd);
                    continue;
                }
            }
        fail:
            s->unk100C = 7;
            s->func_0884F5F4(r);
            sceIoClose(fd);
            continue;
        case 7:
            pos = s->unk2AC0[ent->unk2] << 11;
            if (s->unk29340 != pos) {
                if (sceIoLseek(s->unk1010, ent->unkC + pos, 0) >= 0) {
                    s->unk29340 = ent->unkC + (s->unk2AC0[ent->unk2] << 11);
                } else {
                    sceKernelDelayThreadCB(10000);
                    continue;
                }
            }
            s->unk100C = 10;
        case 10:
            if (!(sceUmdGetDriveStat() & 0x20)) {
                sceKernelDelayThreadCB(10000);
                continue;
            }
            s->unk100C = 8;
        case 8:
            r = s->func_0884E72C(s->unk1010, ent);
            x = ent->unk8;
            if (r == x) {
                if (x < 0) {
                    x = s->vfunc_18(ent->unk2);
                }
                if (r == x) {
                    s->unk2FBC8 = ent;
                    s->unk29340 += x;
                    if (s->func_0884E858(ent->unk4 + ent->unkC, ent->unk8)) {
                        sceKernelClearEventFlag(s->unk2FBE8, -0x11);
                        sceKernelSetEventFlag(s->unk2FBE8, 1);
                        sceKernelWaitEventFlag(s->unk2FBE8, 0x10, 0, 0, 0);
                    } else {
                        s->func_0884E788(ent);
                    }
                    if (s->func_0884E7FC(ent)) {
                        sceKernelClearEventFlag(s->unk2FBC0, -0x11);
                        sceKernelSetEventFlag(s->unk2FBC0, 1);
                        sceKernelWaitEventFlag(s->unk2FBC0, 0x10, 0, 0, 0);
                    }
                    if (!s->func_0884E7FC(ent) && ent->unk14 != 0) {
                        *ent->unk14 = 1;
                    }
                    x = sceKernelSuspendDispatchThread();
                    s->func_088B85F8();
                    sceKernelResumeDispatchThread(x);
                    sceKernelSignalSema(s->unk2931C, 1);
                    continue;
                }
                s->unk100C = 7;
                sceKernelDelayThreadCB(10000);
                continue;
            }
            sceKernelDelayThreadCB(10000);
            continue;
        }
    }
}
}
