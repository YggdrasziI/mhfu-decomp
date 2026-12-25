/* unit_09A6C718: module download_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A6C718_download_task.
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

extern char D_09A9DB18_download_task[];
extern char D_09A9DB20_download_task[];
extern char D_09A9DB28_download_task[];
extern char D_09A9DB38_download_task[];
extern int strcmp(char *, char *);
extern s32 strlen(char *);
extern s32 memcmp(void *, void *, s32);
extern int sprintf(char *, char *, ...);
extern void func_09A6CB90_download_task(void);
extern void func_09A66E08_download_task(void);
extern s32 func_09A66C68_download_task(char *, char *);
extern s32 func_09A96420_download_task();
extern s32 func_09A66D10_download_task(u8 *, u32, char *, s32);
extern void func_09A94128_download_task(char *, int);
extern void func_09A73730_download_task(void);
extern s32 func_09A669C8_download_task(char *);

void func_09A6C718_download_task(void) {
    char buf[0x100];
    s32 found;
    Unk09B950F0 **f;
    s32 j;
    u32 sum;
    s32 i;
    u8 *p;
    u32 n;
    s32 r;

    func_09A6CB90_download_task();
    p = D_09AAD6E0_download_task->unk8980;
    sum = 0;
    for (n = 0; n < D_09AAD6E0_download_task->unk8984; n++) {
        sum += *p++;
    }
    found = 0;
    for (i = 0; i < 0x2F7; i++) {
        if (D_09AAD8A8_download_task[i] == 0 || D_09AAD8A8_download_task[i]->unk0 == 0) {
            break;
        }
        if (D_09AAD8A8_download_task[i]->unk2 == 0x13 && memcmp(D_09AAD8A8_download_task[i]->unk40, D_09A9DB18_download_task, strlen(D_09A9DB18_download_task)) == 0) {
            found = i;
        }
    }
    if (found == 0) {
        return;
    }
    D_09AAD6E0_download_task->unk3A = 0;
    D_09AAD6E8_download_task->unk24 = 0;
    func_09A66E08_download_task();
    for (j = 0, f = D_09AAD8A8_download_task; j < 0x2F7; j++, f++) {
        if ((*f) == 0 || (*f)->unk0 == 0 || (*f)->unk2 == 0x13) {
            break;
        }
        if ((*f)->unk2 == 0x14 && strcmp((*f)->unk40, D_09AAD6E0_download_task->unk8988) != 0) {
            if (func_09A66C68_download_task((*f)->unk40, (*f)->unk44) < 0) {
                goto fail;
            }
        }
    }
    if (func_09A96420_download_task() < 0) {
        goto fail;
    }
    sprintf(buf, D_09A9DB20_download_task, D_09AAD6E0_download_task->unk8984);
    if (func_09A66C68_download_task(D_09A9DB28_download_task, buf) < 0) {
        goto fail;
    }
    sprintf(buf, D_09A9DB20_download_task, (u16)sum);
    if (func_09A66C68_download_task(D_09A9DB38_download_task, buf) < 0) {
        goto fail;
    }
    r = func_09A66D10_download_task(D_09AAD6E0_download_task->unk8980, D_09AAD6E0_download_task->unk8984, D_09AAD6E0_download_task->unk8988, D_09AAD6E0_download_task->unk898C);
    if (r < 0) {
        goto fail;
    }
    D_09AAD6E0_download_task->unk848 = 0;
    if (r < 0) {
    fail:
        D_09AAD6E0_download_task->unk1 = 5;
        D_09AAD6E0_download_task->unk740 = 0x19;
        D_09AAD6E8_download_task->unk1 = 0x1B;
    } else {
        Unk09B950F0 *e = D_09AAD8A8_download_task[found];

        func_09A94128_download_task((char *)&D_09AAD6E0_download_task->unk854, (int)(e->unk40 + strlen(D_09A9DB18_download_task)));
        func_09A73730_download_task();
        func_09A669C8_download_task((char *)&D_09AAD6E0_download_task->unk854);
        D_09AAD6E0_download_task->unk1 = 0x16;
        D_09AAD6E8_download_task->unk1 = 0x1C;
        D_09AAD6E0_download_task->unk37 = 1;
    }
}
