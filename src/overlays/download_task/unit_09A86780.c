/* unit_09A86780: module download_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A86780_download_task.
 */
#include "unk_download.h"
#include "unk_browser.h"

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef float f32;

/* State of the page browser. */
/* Cursor and menu entry. */
extern Unk09AAD6E0 *D_09AAD6E0_download_task;
extern Unk09AAD6E8 *D_09AAD6E8_download_task;

void func_09A86780_download_task(Unk09B950F0 *t) {
    if (D_09AAD6E8_download_task->unk28 != 0) {
        D_09AAD6E8_download_task->unk4 = D_09AAD6E8_download_task->unk28;
        D_09AAD6E8_download_task->unk28 = 0;
    }
    switch (D_09AAD6E0_download_task->unk740) {
    case 1:
        if (D_09AAD6E0_download_task->unk37 != 8) {
            t->unk9 = 0;
            break;
        }
    case 2:
    case 3:
        t->unk9 = 1;
        break;
    case 15:
        t->unk9 = D_09AAD6E0_download_task->unk740;
        t->unk24 = 0.0f;
        t->unk28 = 24.0f;
        t->unk30 = 480.0f;
        t->unk34 = 224.0f;
        break;
    default:
        t->unk9 = D_09AAD6E0_download_task->unk740;
        t->unk24 = 45.0f;
        t->unk28 = 24.0f;
        t->unk30 = 390.0f;
        t->unk34 = 224.0f;
        break;
    case 38:
        t->unk9 = 99;
        break;
    }
}
