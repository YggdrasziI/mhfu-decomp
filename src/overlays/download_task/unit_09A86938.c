/* unit_09A86938: module download_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A86938_download_task.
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
extern Unk09AAD6E0 *D_09AAD6E0_download_task;

void func_09A86938_download_task(Unk09B950F0 *t, s32 speed, s32 reset) {
    if (reset != 0) {
        t->unkA = 1;
        t->unkE = 0;
        D_09AAD6E0_download_task->unk742 = 0;
    }
    switch (t->unkA) {
    case 1:
        t->unkE += (s16)speed;
        if (t->unkE >= 255) {
            t->unkA = 2;
            t->unkE = 255;
        }
        break;
    case 2:
        t->unkE = t->unkE - (s16)speed;
        if (t->unkE <= 0) {
            t->unkA = 1;
            t->unkE = 0;
        }
        break;
    }
}
