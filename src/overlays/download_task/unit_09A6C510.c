/* unit_09A6C510: module download_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A6C510_download_task.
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

extern Unk09AAD6E8 *D_09AAD6E8_download_task;

extern Unk09B950F0 *D_09AAD8A8_download_task[];

extern char D_09A9DB08_download_task[];
extern int strcmp(char *, char *);
extern void func_09A6CB90_download_task(void);
extern void func_09A66E08_download_task(void);
extern s32 func_09A66A60_download_task(char *, char *);
extern void func_09A94128_download_task(char *, int);
extern s32 func_09A669C8_download_task(char *);

void func_09A6C510_download_task(void) {
    s32 found;
    Unk09B950F0 **f;
    s32 j;
    s32 i;

    func_09A6CB90_download_task();
    if (D_09AAD6E0_download_task->unk37 == 8) {
        return;
    }
    found = 0;
    for (i = 0; i < 0x2F7; i++) {
        if (D_09AAD8A8_download_task[i] == 0 || D_09AAD8A8_download_task[i]->unk0 == 0) {
            break;
        }
        if (D_09AAD8A8_download_task[i]->unk2 == 0x14 && strcmp(D_09AAD8A8_download_task[i]->unk40, D_09A9DB08_download_task) == 0) {
            found = i;
        }
    }
    if (found != 0) {
        D_09AAD6E0_download_task->unk3A = 0;
        D_09AAD6E8_download_task->unk24 = 0;
        func_09A66E08_download_task();
        for (j = 0, f = D_09AAD8A8_download_task; j < 0x2F7; j++, f++) {
            if ((*f) == 0 || (*f)->unk0 == 0) {
                break;
            }
            if ((*f)->unk2 == 0x14 && strcmp((*f)->unk40, D_09A9DB08_download_task) != 0) {
                func_09A66A60_download_task((*f)->unk40, (*f)->unk44);
            }
        }
        func_09A94128_download_task((char *)&D_09AAD6E0_download_task->unk854, (int)D_09AAD8A8_download_task[found]->unk44);
        func_09A669C8_download_task((char *)&D_09AAD6E0_download_task->unk854);
        D_09AAD6E0_download_task->unk1 = 0x14;
        D_09AAD6E8_download_task->unk1 = 0x19;
    }
}
