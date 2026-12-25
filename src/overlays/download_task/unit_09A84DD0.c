/* unit_09A84DD0: module download_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A84DD0_download_task.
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

void func_09A84DD0_download_task(Unk09B950F0 *obj) {
    switch (G->unk73A) {
        case 1:
            obj->unk9 = 0;
            break;
        case 2:
            obj->unk9 = 1;
            break;
        case 3:
            obj->unk9 = 2;
            if (obj->unk4D++ > 6) {
                obj->unk4D = 0;
                G->unk73A = 2;
            }
            break;
        case 4:
            obj->unk9 = 3;
            if (obj->unk4D++ > 6) {
                obj->unk4D = 0;
                G->unk73A = 2;
            }
            break;
        case 5:
            obj->unk9 = 99;
            break;
    }
}
