/* unit_09A8CB28: module download_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A8CB28_download_task.
 */
#include "unk_page.h"

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

extern Unk09AAE4D0 *D_09AAE4D0_download_task;

/* Rectangle of an element. */
typedef struct Rect {
    char pad0[6];
    u16 h;                /* 0x06 */
    char pad8[2];
    u16 y;                /* 0x0A */
} Rect;

void func_09A8CB28_download_task(Rect *r) {
    if (D_09AAE4D0_download_task->unk181 == 0) {
        if (D_09AAE4D0_download_task->unk17E < r->y + r->h) {
            D_09AAE4D0_download_task->unk17E = r->y + r->h;
        }
    }
}
