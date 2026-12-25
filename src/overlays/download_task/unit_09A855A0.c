/* unit_09A855A0: module download_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A855A0_download_task.
 */
#include "unk_download.h"
#include "unk_browser.h"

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
extern void func_09A79980_download_task(u8, f32, f32, f32, f32, s32);
extern void func_09A7B4A8_download_task(u8, s32, u8, s32, char *, f32, f32);
extern void func_09A79198_download_task(void);

void func_09A855A0_download_task(Unk09B950F0 *obj) {
    switch (obj->unk9) {
    case 0:
        return;
    case 1:
    case 2:
    case 3:
        break;
    case 99:
        func_09A96610_download_task(obj);
        D_09AAD6E0_download_task->unk643++;
        return;
    }
    if ((D_09AAD6E0_download_task->unk20 & 4) >> 2) {
        func_09A79980_download_task(6, obj->unk24, obj->unk28, obj->unk30, obj->unk34, 0);
        if (D_09AAD6E0_download_task->unk73F != 1) {
            if (D_09AAD8A8_download_task[0] != 0 && D_09AAD8A8_download_task[0]->unk40 != 0) {
                func_09A7B4A8_download_task(14, 0xFF000001, 0, 20, D_09AAD8A8_download_task[0]->unk40, obj->unk24, obj->unk28);
            }
            if (D_09AAD6E8_download_task->unk1 == 0) {
                func_09A79198_download_task();
            }
        }
    }
}
