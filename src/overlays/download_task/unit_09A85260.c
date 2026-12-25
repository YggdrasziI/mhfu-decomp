/* unit_09A85260: module download_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A85260_download_task.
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
#define G D_09AAD6E0_download_task

extern void func_09A96610_download_task(Unk09B950F0 *);
extern void func_09A79980_download_task(u8, f32, f32, f32, f32, s32);

void func_09A85260_download_task(Unk09B950F0 *obj) {
    switch (obj->unk9) {
        case 0:
            return;
        case 1:
        case 2:
        case 3:
            break;
        case 99:
            func_09A96610_download_task(obj);
            G->unk643++;
            return;
    }
    if ((G->unk20 & 2) >> 1) {
        if (obj->unk9 != 2) {
            func_09A79980_download_task(12, obj->unk24, obj->unk28, 16.0f, 16.0f, 0);
        } else {
            func_09A79980_download_task(16, obj->unk24, obj->unk28, 16.0f, 16.0f, 0);
        }
        func_09A79980_download_task(20, 16.0f + obj->unk24, obj->unk28, 464.0f, 16.0f, 0);
        if (G->unk33 != 0) {
            G->unk30 = G->unk28 + (G->unk4 * 432 / G->unkC + 16);
            func_09A79980_download_task(21, G->unk30, obj->unk28, G->unk2E, 16.0f, 0);
        }
        if (obj->unk9 != 3) {
            func_09A79980_download_task(13, 448.0f, obj->unk28, 16.0f, 16.0f, 0);
        } else {
            func_09A79980_download_task(17, 448.0f, obj->unk28, 16.0f, 16.0f, 0);
        }
    }
}
