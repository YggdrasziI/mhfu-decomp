/* unit_09A6C510: module download_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A6C510_download_task.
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

typedef struct Page {
    char pad0[0x1];
    u8 step;          /* 0x01 */
    char pad2[0x24 - 0x2];
    s32 unk24;        /* 0x24 */
} Page;

extern Page *D_09AAD6E8_download_task;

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

extern char D_09A9DB08_download_task[];
extern int strcmp(char *, char *);
extern void func_09A6CB90_download_task(void);
extern void func_09A66E08_download_task(void);
extern s32 func_09A66A60_download_task(char *, char *);
extern void func_09A94128_download_task(char *, int);
extern s32 func_09A669C8_download_task(char *);

void func_09A6C510_download_task(void) {
    s32 found;
    Element **f;
    s32 j;
    s32 i;

    func_09A6CB90_download_task();
    if (D_09AAD6E0_download_task->unk37 == 8) {
        return;
    }
    found = 0;
    for (i = 0; i < 0x2F7; i++) {
        if (D_09AAD8A8_download_task[i] == 0 || D_09AAD8A8_download_task[i]->used == 0) {
            break;
        }
        if (D_09AAD8A8_download_task[i]->type == 0x14 && strcmp(D_09AAD8A8_download_task[i]->name, D_09A9DB08_download_task) == 0) {
            found = i;
        }
    }
    if (found != 0) {
        D_09AAD6E0_download_task->unk3A = 0;
        D_09AAD6E8_download_task->unk24 = 0;
        func_09A66E08_download_task();
        for (j = 0, f = D_09AAD8A8_download_task; j < 0x2F7; j++, f++) {
            if ((*f) == 0 || (*f)->used == 0) {
                break;
            }
            if ((*f)->type == 0x14 && strcmp((*f)->name, D_09A9DB08_download_task) != 0) {
                func_09A66A60_download_task((*f)->name, (*f)->value);
            }
        }
        func_09A94128_download_task((char *)&D_09AAD6E0_download_task->unk854, (int)D_09AAD8A8_download_task[found]->value);
        func_09A669C8_download_task((char *)&D_09AAD6E0_download_task->unk854);
        D_09AAD6E0_download_task->unk1 = 0x14;
        D_09AAD6E8_download_task->step = 0x19;
    }
}
