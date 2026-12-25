/* unit_09A6BFD8: module download_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A6BFD8_download_task.
 */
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

typedef struct Element {
    u8 used;          /* 0x00 */
    char pad1;
    u8 type;          /* 0x02 */
    char pad3[0x5 - 0x3];
    u8 unk5;          /* 0x05 */
    char pad6[0x40 - 0x6];
    char *name;       /* 0x40 */
    char *value;      /* 0x44 */
} Element;

extern Element *D_09AAD8A8_download_task[];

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
        Element *e = D_09AAD8A8_download_task[i];
        s32 used;

        if (e == 0) {
            break;
        }
        used = e->used;
        if (used == 0) {
            break;
        }
        if (e->type == 0xD && (u8)used == 1) {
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
