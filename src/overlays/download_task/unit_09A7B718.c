/* unit_09A7B718: module download_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A7B718_download_task.
 */
#include "unk_download.h"

#pragma optimize_for_size off

typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef short s16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

extern Unk09B950F0 *D_09AAD8A8_download_task[];
extern int strcmp(char *, char *);

void func_09A7B718_download_task(Unk09B950F0 *self) {
    s32 i;

    if (self->unk5 == 3) {
        for (i = 0; i < 0x2F7; i++) {
            if (D_09AAD8A8_download_task[i] == 0 || D_09AAD8A8_download_task[i]->unk0 == 0) {
                break;
            }
            if (D_09AAD8A8_download_task[i]->unk2 == 0xD && D_09AAD8A8_download_task[i]->unk5 == 2 && strcmp(D_09AAD8A8_download_task[i]->unk44, self->unk44) == 0) {
                self->unk6 = D_09AAD8A8_download_task[i]->unk6;
                self->unk5 = 2;
                break;
            }
        }
    }
}
