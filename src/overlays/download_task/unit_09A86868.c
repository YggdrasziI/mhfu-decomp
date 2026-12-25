/* unit_09A86868: module download_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A86868_download_task.
 */
#include "unk_browser.h"

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef float f32;

/* One task of the page browser. */
typedef struct Task {
    u8 unk0;              /* 0x00 */
    u8 unk1;              /* 0x01 */
    char pad2[0x9 - 0x2];
    s8 state;             /* 0x09 */
    s8 step;              /* 0x0A */
    s8 unkB;              /* 0x0B */
    s16 unkC;             /* 0x0C */
    s16 timer;            /* 0x0E */
    s16 unk10;            /* 0x10 */
    s16 unk12;            /* 0x12 */
    void (*update)();     /* 0x14 */
    void (*render)();     /* 0x18 */
    char pad1C[0x24 - 0x1C];
    f32 x;                /* 0x24 */
    f32 y;                /* 0x28 */
    char pad2C[0x30 - 0x2C];
    f32 w;                /* 0x30 */
    f32 h;                /* 0x34 */
} Task;

/* State of the page browser. */
extern Unk09AAD6E0 *D_09AAD6E0_download_task;
/* Drawing functions by state, from 4 (0x09A9DF60); the words before belong to other data. */
extern void (*D_09A9DF50_download_task[])(Task *);
extern void func_09A86938_download_task(Task *, s32, s32);
extern void func_09A96200_download_task(s32);
extern void func_09A96610_download_task(Task *);

void func_09A86868_download_task(Task *t) {
    switch (t->state) {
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
        func_09A96200_download_task(t->timer++);
        break;
    default:
        func_09A86938_download_task(t, 15, 0);
        D_09A9DF50_download_task[t->state](t);
        break;
    case 99:
        func_09A96610_download_task(t);
        D_09AAD6E0_download_task->unk643++;
        break;
    }
}
