/* unit_09A840F0: module download_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A840F0_download_task.
 */
#include "unk_download.h"
#include "unk_browser.h"

typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef short s16;
typedef unsigned int u32;
typedef int s32;
typedef unsigned long long u64;
typedef float f32;

extern Unk09AAD6E0 *D_09AAD6E0_download_task;
extern u64 sceKernelGetSystemTimeWide(void);
extern void func_09A97748_download_task(s32, void *);

void func_09A840F0_download_task(Unk09B950F0 *o) {
    Unk09AAD6E0 *g;
    u64 t;
    s32 rem;
    s16 n;

    switch (o->unk9) {
    case 1:
        o->unkA = 0;
        switch (o->unk5) {
        case 0:
            return;
        case 1:
            return;
        case 2:
            o->unk9 = 2;
            return;
        case 3:
            return;
        }
        break;
    case 3:
        o->unkA = 0;
        return;
    case 2:
        o->unkA = 1;
        t = sceKernelGetSystemTimeWide();
        g = D_09AAD6E0_download_task;
        t -= *(u64 *)&g->unk89A0;
        rem = t % 600000;
        n = (t / 600000) & 3;
        if (g->unk89A8 != n) {
            o->unk12 = n;
            D_09AAD6E0_download_task->unk89A8 = n;
            o->unkC = o->unk12;
            o->unkE = 0;
            switch (o->unk12) {
            case 0:
                o->unk12 = 0;
                D_09AAD6E0_download_task->unk89A8 = 0;
            case 2:
                if (rem < 100000) {
                    func_09A97748_download_task(0x15, 0);
                }
                return;
            case 1:
                if (rem < 100000) {
                    func_09A97748_download_task(0x16, 0);
                }
                return;
            case 3:
                if (rem < 100000) {
                    func_09A97748_download_task(0x17, 0);
                }
                return;
            }
        }
        break;
    case 4:
        o->unkA = 99;
        return;
    }
}
