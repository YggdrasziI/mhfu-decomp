/* unit_09A84420: module download_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A84420_download_task.
 */
#include "unk_download.h"
#include "unk_browser.h"

#pragma optimize_for_size off
typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef unsigned long long u64;
typedef float f32;

extern u64 sceKernelGetSystemTimeWide(void);
extern s32 rand(void);
extern void func_09A97748_download_task(s32, void *);
extern Unk09AAD6E0 *D_09AAD6E0_download_task;

void func_09A84420_download_task(Unk09B950F0 *p) {
    Unk09AAD6E0 *g;
    u64 t;
    u64 count;
    s32 rest;
    s16 phase;

    switch (p->unk9) {
    case 1:
        p->unkA = 0;
        switch (p->unk5) {
        case 0:
            return;
        case 1:
            return;
        case 2:
            p->unk9 = 2;
            return;
        case 3:
            return;
        }
        break;
    case 3:
        p->unkA = 0;
        return;
    case 2:
        p->unkA = 1;
        t = sceKernelGetSystemTimeWide();
        g = D_09AAD6E0_download_task;
        t -= g->unk89A0;
        count = t / 600000;
        rest = t % 600000;
        phase = count & 3;
        if (g->unk89A8 != phase) {
            p->unk12 = phase;
            D_09AAD6E0_download_task->unk89A8 = phase;
            if (count > 32) {
                p->unkC = count & 0x1F;
            }
            switch (p->unk12) {
            case 0:
                p->unk12 = 0;
                D_09AAD6E0_download_task->unk89A8 = 0;
            case 2:
                if (rest < 100000) {
                    func_09A97748_download_task(0x15, 0);
                }
                break;
            case 1:
                if (rest < 100000) {
                    func_09A97748_download_task(0x16, 0);
                }
                break;
            case 3:
                p->unkE = 0;
                p->unk10 = rand() % 10;
                if (p->unkC != 3) {
                    if (rest < 100000) {
                        func_09A97748_download_task(0x17, 0);
                    }
                } else {
                    if (rest < 100000) {
                        func_09A97748_download_task(0x28, 0);
                    }
                }
                break;
            }
        }
        break;
    case 4:
        p->unkA = 99;
        return;
    }
}
