/* unit_09A6EF88: module download_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A6EF88_download_task.
 * The volatile element pointer in the second loop is a matching device (the
 * original loads the pointer again between two byte stores).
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
typedef float f32;

extern Unk09AAD6E0 *D_09AAD6E0_download_task;

extern Unk09B950F0 *D_09AAD8A8_download_task[];

typedef struct Result {
    s32 *data;        /* 0x0 */
    s8 result;        /* 0x4 */
    u16 h6;           /* 0x6 */
    u16 h8;           /* 0x8 */
    s32 size;         /* 0xC */
} Result;

extern void func_09A94128_download_task(char *, int);
extern Result *func_09A68228_download_task(char **);
extern void func_09A6EF80_download_task(s32);
extern int strcmp(char *, char *);

s32 func_09A6EF88_download_task(void) {
    char *url;
    u8 n = 0;
    u16 i;
    s32 j;

    for (i = 0; i < 0x2F7; i++) {
        if (D_09AAD8A8_download_task[i] == 0 || D_09AAD8A8_download_task[i]->unk0 == 0) {
            break;
        }
        if (D_09AAD8A8_download_task[i]->unk2 == 0xD) {
            n++;
            if (D_09AAD8A8_download_task[i]->unk5 == 1) {
                Result *r;

                func_09A94128_download_task((char *)&url, (int)D_09AAD8A8_download_task[i]->unk44);
                r = func_09A68228_download_task(&url);
                if (r != 0) {
                    if (r->data == 0) {
                        func_09A6EF80_download_task(r->result);
                        D_09AAD8A8_download_task[i]->unk5 = 3;
                    } else {
                        Unk09B950F0 **e = &D_09AAD8A8_download_task[i];

                        (*e)->unk5 = 2;
                        (*e)->unk6 = D_09AAD6E0_download_task->unk85F;
                        D_09AAD6E0_download_task->unk644[D_09AAD6E0_download_task->unk85F] = *r->data;
                        D_09AAD6E0_download_task->unk694[D_09AAD6E0_download_task->unk85F] = r->h6;
                        D_09AAD6E0_download_task->unk6BC[D_09AAD6E0_download_task->unk85F] = r->h8;
                        D_09AAD6E0_download_task->unk6E4[D_09AAD6E0_download_task->unk85F] = (*e)->unk44;
                        D_09AAD6E0_download_task->unk85F++;
                    }
                }
            }
        }
    }
    if (n == 0) {
        D_09AAD6E0_download_task->unk37 = 10;
        return 1;
    }
    for (i = 0; i < 0x2F7; i++) {
        if (D_09AAD8A8_download_task[i] == 0 || D_09AAD8A8_download_task[i]->unk0 == 0) {
            break;
        }
        if (D_09AAD8A8_download_task[i]->unk2 == 0xD) {
            switch (D_09AAD8A8_download_task[i]->unk5) {
            case 3:
                for (j = 0; j < 0x14; j++) {
                    if (D_09AAD6E0_download_task->unk6E4[j] == 0) {
                        break;
                    }
                    if (strcmp(D_09AAD6E0_download_task->unk6E4[j], D_09AAD8A8_download_task[i]->unk44) == 0) {
                        D_09AAD8A8_download_task[i]->unk6 = j;
                        (*(Unk09B950F0 *volatile *)&D_09AAD8A8_download_task[i])->unk5 = 2;
                        break;
                    }
                }
            case 2:
                n--;
                if (n == 0) {
                    D_09AAD6E0_download_task->unk37 = 10;
                    return 1;
                }
                break;
            }
        }
    }
    D_09AAD6E0_download_task->unk37 = 8;
    return 0;
}
