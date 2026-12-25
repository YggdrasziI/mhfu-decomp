/* unit_09A84E90: module download_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A84E90_download_task.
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

void func_09A84E90_download_task(Unk09B950F0 *obj) {
    s32 size;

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
        if (!((G->unk20 & 4) >> 2) && ((G->unk20 & 2) >> 1)) {
            size = 36;
        } else {
            size = 0;
        }
        if (obj->unk9 != 2) {
            func_09A79980_download_task(10, obj->unk24, obj->unk28, 16.0f, 16.0f, 0);
        } else {
            func_09A79980_download_task(14, obj->unk24, obj->unk28, 16.0f, 16.0f, 0);
        }
        func_09A79980_download_task(18, obj->unk24, 16.0f + obj->unk28, 16.0f, size + 236, 0);
        if (G->unk32 != 0) {
            G->unk2C = G->unk22 + (G->unk8 * (size + 204) / G->unk10 + 16);
            func_09A79980_download_task(19, obj->unk24, G->unk2C, 16.0f, G->unk2A, 0);
        }
        if (obj->unk9 != 3) {
            func_09A79980_download_task(11, obj->unk24, size + 220, 16.0f, 16.0f, 0);
        } else {
            func_09A79980_download_task(15, obj->unk24, size + 220, 16.0f, 16.0f, 0);
        }
    }
}
