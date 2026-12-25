/* unit_09A7D190: module download_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A7D190_download_task.
 */
#include "unk_browser.h"

typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef short s16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

extern Unk09AAD6E0 *D_09AAD6E0_download_task;

typedef struct Page {
    char pad0[0x5];
    u8 unk5;          /* 0x05 */
    char pad6[0xA - 0x6];
    s16 unkA;         /* 0x0A */
    s16 unkC;         /* 0x0C */
} Page;

extern Page *D_09AAD6E8_download_task;

extern void func_09A79980_download_task(u8, s32, f32, f32, f32, f32);

void func_09A7D190_download_task(f32 x, f32 y) {
    if (D_09AAD6E8_download_task->unk5 != 5) {
        func_09A79980_download_task(10, 0, x - 16.0f, y, 16.0f, 20.0f);
    } else {
        func_09A79980_download_task(14, 0, x - 16.0f, y, 16.0f, 20.0f);
        if (D_09AAD6E0_download_task->unk3E == 0) {
            D_09AAD6E8_download_task->unk5 = 0;
        }
    }
    func_09A79980_download_task(18, 0, x - 16.0f, 20.0f + y, 16.0f, 54.0f);
    if (D_09AAD6E8_download_task->unk5 != 6) {
        func_09A79980_download_task(11, 0, x - 16.0f, 90.0f + (y - 20.0f), 16.0f, 20.0f);
    } else {
        func_09A79980_download_task(15, 0, x - 16.0f, 90.0f + (y - 20.0f), 16.0f, 20.0f);
        if (D_09AAD6E0_download_task->unk3E == 0) {
            D_09AAD6E8_download_task->unk5 = 0;
        }
    }
    func_09A79980_download_task(19, 0, x - 16.0f, y + D_09AAD6E8_download_task->unkA, 16.0f, D_09AAD6E8_download_task->unkC - D_09AAD6E8_download_task->unkA);
}
