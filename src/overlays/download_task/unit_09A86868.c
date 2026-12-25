/* unit_09A86868: module download_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A86868_download_task.
 */
#include "unk_download.h"
#include "unk_browser.h"

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef float f32;

/* One task of the page browser. */
/* State of the page browser. */
extern Unk09AAD6E0 *D_09AAD6E0_download_task;
/* Drawing functions by state, from 4 (0x09A9DF60); the words before belong to other data. */
extern void (*D_09A9DF50_download_task[])(Unk09B950F0 *);
extern void func_09A86938_download_task(Unk09B950F0 *, s32, s32);
extern void func_09A96200_download_task(s32);
extern void func_09A96610_download_task(Unk09B950F0 *);

void func_09A86868_download_task(Unk09B950F0 *t) {
    switch (t->unk9) {
    case 0:
        t->unkC = 0;
        break;
    case 1:
        if (t->unkC++ > 600) {
            t->unkC = 0;
        }
        if (t->unkC < 0) {
            return;
        }
        func_09A96200_download_task(t->unkE++);
        break;
    default:
        func_09A86938_download_task(t, 15, 0);
        D_09A9DF50_download_task[t->unk9](t);
        break;
    case 99:
        func_09A96610_download_task(t);
        D_09AAD6E0_download_task->unk643++;
        break;
    }
}
