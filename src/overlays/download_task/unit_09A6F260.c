/* unit_09A6F260: module download_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A6F260_download_task.
 */
#include "unk_browser.h"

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

extern s32 D_09AAE4F8_download_task;
extern s32 D_09AAE500_download_task;
extern s32 func_09A66EE0_download_task(char **, u8 *, s32);
extern void func_09A6BB60_download_task(void);
extern s32 atoi(char *);

void func_09A6F260_download_task(void) {
    if (func_09A66EE0_download_task(&D_09AAD6E0_download_task->unk854, D_09AAD6E0_download_task->unk886C, 0x6800) == 0) {
        func_09A6BB60_download_task();
        return;
    }
    D_09AAE4F8_download_task = atoi(D_09AAD8A8_download_task[D_09AAD6E0_download_task->unk8878]->value);
    D_09AAE500_download_task = atoi(D_09AAD8A8_download_task[D_09AAD6E0_download_task->unk8878]->unk48);
    D_09AAD8A8_download_task[D_09AAD6E0_download_task->unk8878]->unk5 = 1;
    D_09AAD6E0_download_task->unk848 = 0;
    D_09AAD6E0_download_task->unk37 = 8;
}
