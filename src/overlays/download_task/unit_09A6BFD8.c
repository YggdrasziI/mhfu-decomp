/* unit_09A6BFD8: module download_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A6BFD8_download_task.
 */
#include "unk_download.h"
#include "unk_browser.h"

#pragma optimize_for_size off
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef short s16;
typedef int s32;
typedef unsigned int u32;
typedef long long s64;

extern Unk09AAD6E0 *D_09AAD6E0_download_task;

extern Unk09B950F0 *D_09AAD8A8_download_task[];

extern void func_09A6EC50_download_task(void);
extern void func_09A6FC60_download_task(void);
extern void func_09A6CB90_download_task(void);

void func_09A6BFD8_download_task(void) {
    s16 *p;
    u8 *q;
    s8 *r;
    u16 i;

    p = &D_09AAD6E0_download_task->unk2A;
    if (*p == 0) {
        *p = 1;
    }
    p = &D_09AAD6E0_download_task->unk2E;
    if (*p == 0) {
        *p = 1;
    }
    D_09AAD6E0_download_task->unk2C = 0x10;
    D_09AAD6E0_download_task->unk30 = 0x10;
    D_09AAD6E0_download_task->unk738 = 3;
    for (i = 0; i < 0x2F7; i++) {
        Unk09B950F0 *e = D_09AAD8A8_download_task[i];
        s32 used;

        if (e == 0) {
            break;
        }
        used = e->unk0;
        if (used == 0) {
            break;
        }
        if (e->unk2 == 0xD && (u8)used == 1) {
            D_09AAD6E0_download_task->unk738 = 1;
            break;
        }
    }
    q = &D_09AAD6E0_download_task->unk740;
    switch (*q) {
    case 2:
    case 3:
        *q = 1;
        break;
    }
    func_09A6EC50_download_task();
    func_09A6FC60_download_task();
    func_09A6CB90_download_task();
    D_09AAD6E0_download_task->unk85D = 0;
    D_09AAD6E0_download_task->unk41 = 0x10;
    D_09AAD6E0_download_task->unk1++;
    r = &D_09AAD6E0_download_task->unk8995;
    if (*r == 0 && (D_09AAD6E0_download_task->unk20 & 1) == 0) {
        *r = 1;
    }
}
