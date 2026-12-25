/* unit_09A7EB38: module download_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A7EB38_download_task.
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

extern void memset(void *, s32, s32);
extern void strncpy(char *, char *, s32);
extern int strcmp(char *, char *);
extern int strcpy(char *, char *);
extern u32 strlen(char *);
extern Unk09AAD6E0 *D_09AAD6E0_download_task;
extern Unk09B950F0 *D_09AAD8A8_download_task[];
extern char D_09A9DDF8_download_task[];
extern s8 D_09AB6910_download_task;

void func_09A7EB38_download_task(u8 *out) {
    u8 buf[256];
    u8 *s;
    Unk09B950F0 *e;
    s32 i;
    s32 j;
    u8 type;

    memset(buf, 0, 0x100);
    if (D_09AAD6E0_download_task->unk642 == 4) {
        e = D_09AAD8A8_download_task[D_09AAD6E0_download_task->unk734];
        if (e->unk2 == 2) {
            strncpy((char *)buf, e->unk44, 0x100);
        } else if (e->unk2 == 13) {
            if (e->unk0 == 3 || e->unk0 == 5) {
                strncpy((char *)buf, e->unk48, 0x100);
            }
        }
    } else {
        for (i = D_09AAD6E0_download_task->unk734; i > 0; i--) {
            e = D_09AAD8A8_download_task[i];
            if (e == 0 || e->unk0 == 0 || e->unk2 == 14) {
                break;
            }
        }
        for (j = i + 1; j < D_09AAD6E0_download_task->unk734; j++) {
            e = D_09AAD8A8_download_task[j];
            if (e == 0 || (type = e->unk0) == 0) {
                break;
            }
            if (e->unk2 == 2 || (e->unk2 == 13 && type == 3)) {
                if (strcmp(D_09AAD8A8_download_task[i]->unk40, e->unk40) == 0) {
                    break;
                }
            }
        }
        if (strlen(D_09AAD8A8_download_task[j]->unk44) == 0) {
            strcpy((char *)buf, D_09A9DDF8_download_task);
        } else {
            strcpy((char *)buf, D_09AAD8A8_download_task[j]->unk44);
            s = buf;
            for (;;) {
                if (*s == 0) {
                    break;
                }
                s++;
            }
            for (;;) {
                if (*--s == 0x20) {
                    *s = 0;
                } else if (D_09AB6910_download_task != 0) {
                    if (*s == 0x40 && *--s == 0x81) {
                        *s = 0;
                    } else {
                        break;
                    }
                } else if (*s == 0x80 && *--s == 0x80 && *--s == 0xE3) {
                    *s = 0;
                } else {
                    break;
                }
            }
        }
    }
    s = buf;
    do {
        *out++ = *s++;
    } while (*s != 0);
    *out = 0;
    strlen((char *)buf);
}
