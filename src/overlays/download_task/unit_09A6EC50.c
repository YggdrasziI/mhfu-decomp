/* unit_09A6EC50: module download_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A6EC50_download_task.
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

extern Unk09B950F0 *D_09AAD8A8_download_task[];

extern Unk09AAD6E0 *D_09AAD6E0_download_task;

extern void func_09A94128_download_task(char **, char *);
extern s32 func_09A66E38_download_task(char **);
extern void *memset(void *, s32, u32);
extern int strcmp(char *, char *);

void func_09A6EC50_download_task(void) {
    char *request;
    char *names[20];
    u16 i;
    u8 count;
    s32 j;

    count = 0;
    memset(names, 0, sizeof(names));
    i = 0;
    do {
    retry:
        if (D_09AAD8A8_download_task[i] == 0 || D_09AAD8A8_download_task[i]->unk0 == 0) {
            break;
        }
        if (D_09AAD8A8_download_task[i]->unk2 == 0xD) {
            if (D_09AAD6E0_download_task->unk36 >= 0x14) {
                D_09AAD8A8_download_task[i]->unk5 = 3;
            } else if (*D_09AAD8A8_download_task[i]->unk44 == 0) {
                D_09AAD8A8_download_task[i]->unk5 = 2;
            } else {
                for (j = 0; j < count; j++) {
                    if (names[j] == 0) {
                        break;
                    }
                    if (strcmp(names[j], D_09AAD8A8_download_task[i]->unk44) == 0) {
                        D_09AAD8A8_download_task[i]->unk5 = 3;
                        i++;
                        goto retry;
                    }
                }
                func_09A94128_download_task(&request, D_09AAD8A8_download_task[i]->unk44);
                if (func_09A66E38_download_task(&request) == 0) {
                    D_09AAD8A8_download_task[i]->unk5 = 3;
                } else {
                    D_09AAD8A8_download_task[i]->unk5 = 1;
                    names[count] = ((Unk09B950F0 *)*(s32 *)&D_09AAD8A8_download_task[i])->unk44;
                    D_09AAD6E0_download_task->unk36++;
                    count++;
                }
            }
        }
        i++;
    } while (i < 0x2F7);
    if (count > 0) {
        D_09AAD6E0_download_task->unk37 = 8;
    } else {
        D_09AAD6E0_download_task->unk37 = 10;
    }
}
