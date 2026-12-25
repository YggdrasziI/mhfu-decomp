#include "unk_download.h"
#include "unk_browser.h"

#pragma optimize_for_size off
/* unit_09A859E0: module download_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A859E0_download_task.
 */
typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef float f32;

extern Unk09AAD6E0 *D_09AAD6E0_download_task;

extern Unk09AAD6E8 *D_09AAD6E8_download_task;

extern Unk09B950F0 *D_09AAD8A8_download_task[];

extern void func_09A96610_download_task(Unk09B950F0 *);
extern void func_09A79590_download_task(s32, f32, f32, f32, f32);
extern void func_09A960A0_download_task(s32, s32);
extern void func_09A960B0_download_task(void);
extern void func_09A79188_download_task(s32);
extern char *func_09A96048_download_task(void);
extern void func_09A79190_download_task(void);
extern void func_09A95BE0_download_task(void);
extern s32 strlen(s8 *);

void func_09A859E0_download_task(Unk09B950F0 *obj) {
    char *done;
    s16 max;
    s16 len;
    u16 i;

    switch (obj->unk9) {
    case 0:
        return;
    case 1:
        break;
    case 99:
        func_09A96610_download_task(obj);
        D_09AAD6E0_download_task->unk643++;
        return;
    }
    func_09A79590_download_task(0xC0202020, 0.0f, 0.0f, 480.0f, 272.0f);
    func_09A960A0_download_task(0, 0);
    func_09A960B0_download_task();
    func_09A79188_download_task(1);
    done = func_09A96048_download_task();
    func_09A79190_download_task();
    if (done == 0) {
        return;
    }
    func_09A95BE0_download_task();
    if (D_09AAD6E0_download_task->unk748[0] == -1) {
        D_09AAD6E8_download_task->unk24 = 0;
        D_09AAD6E8_download_task->unk1 = 0;
        D_09AAD6E0_download_task->unk73F = 2;
        D_09AAD6E0_download_task->unk73E = 1;
        D_09AAD6E0_download_task->unk73D = 0;
        D_09AAD6E0_download_task->unk37 = 8;
        return;
    }
    max = D_09AAD8A8_download_task[D_09AAD6E8_download_task->unk24]->unk5;
    len = strlen((s8 *)D_09AAD6E0_download_task + 0x748);
    if (D_09AAD8A8_download_task[D_09AAD6E8_download_task->unk24]->unk5 < len) {
        len = max;
    }
    for (i = 0; i < len; i++) {
        *D_09AAD8A8_download_task[D_09AAD6E8_download_task->unk24]->unk44 = D_09AAD6E0_download_task->unk748[i];
        D_09AAD8A8_download_task[D_09AAD6E8_download_task->unk24]->unk44++;
    }
    *D_09AAD8A8_download_task[D_09AAD6E8_download_task->unk24]->unk44 = 0;
    D_09AAD8A8_download_task[D_09AAD6E8_download_task->unk24]->unk44 -= len;
    D_09AAD6E8_download_task->unk24 = 0;
    D_09AAD6E8_download_task->unk1 = 0;
    D_09AAD6E0_download_task->unk73E = 1;
    D_09AAD6E0_download_task->unk73F = 2;
    D_09AAD6E0_download_task->unk37 = 8;
}
