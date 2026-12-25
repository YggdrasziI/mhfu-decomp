/* unit_09A6FC60: module download_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A6FC60_download_task.
 */
#include "unk_browser.h"

#pragma optimize_for_size off
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef short s16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

extern Unk09AAD6E0 *D_09AAD6E0_download_task;

typedef struct Element {
    u8 used;          /* 0x00 */
    char pad1;
    u8 type;          /* 0x02 */
    char pad3[0x5 - 0x3];
    u8 unk5;          /* 0x05 */
    u8 unk6;          /* 0x06 */
    char pad7[0x24 - 0x7];
    f32 x;            /* 0x24 */
    f32 y;            /* 0x28 */
    char pad2C[0x40 - 0x2C];
    char *name;       /* 0x40 */
    char *value;      /* 0x44 */
    char *unk48;      /* 0x48 */
} Element;

extern Element *D_09AAD8A8_download_task[];

extern int strcmp(char *, char *);

void func_09A6FC60_download_task(void) {
    s32 i;

    if ((s8)D_09AAD6E0_download_task->unk542[0] == 0) {
        return;
    }
    for (i = 0; i < 0x2F7; i++) {
        if (D_09AAD8A8_download_task[i] == 0 || D_09AAD8A8_download_task[i]->used == 0) {
            break;
        }
        if (D_09AAD8A8_download_task[i]->type == 0xE) {
            if (strcmp(D_09AAD8A8_download_task[i]->name, D_09AAD6E0_download_task->unk542) == 0) {
                Element **e = &D_09AAD8A8_download_task[i];
                s32 x = (s32)(*e)->x;

                if (x < D_09AAD6E0_download_task->unk4) {
                    D_09AAD6E0_download_task->unk4 = x;
                } else if (x > D_09AAD6E0_download_task->unk4 + 0x1D0) {
                    D_09AAD6E0_download_task->unk4 += x - (D_09AAD6E0_download_task->unk4 + 0x1BC);
                }
                if (D_09AAD6E0_download_task->unk4 < 0) {
                    D_09AAD6E0_download_task->unk4 = 0;
                }
                D_09AAD6E0_download_task->unk8 = (s32)(*e)->y;
                if (D_09AAD6E0_download_task->unk8 > D_09AAD6E0_download_task->unk10 - 0xEC) {
                    D_09AAD6E0_download_task->unk8 = D_09AAD6E0_download_task->unk10 - 0xEC;
                } else {
                    D_09AAD6E0_download_task->unk8 -= 0x28;
                }
                if (D_09AAD6E0_download_task->unk8 < 0) {
                    D_09AAD6E0_download_task->unk8 = 0;
                }
                break;
            }
        }
    }
    D_09AAD6E0_download_task->unk542[0] = 0;
}
