/* unit_09A866E0: module download_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A866E0_download_task.
 */
#include "unk_browser.h"

#pragma optimize_for_size off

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
extern Task *func_09A96560_download_task(s32, s32);
extern void func_09A86780_download_task(Task *);
extern void func_09A86868_download_task(Task *);
extern void func_09A96418_download_task(void);

void func_09A866E0_download_task(s32 arg0) {
    Task *t;

    switch (arg0) {
    case 1:
        t = func_09A96560_download_task(6, 0);
        if (t != 0) {
            t->unk1 = 1;
            t->unk0 = 1;
            t->update = func_09A86780_download_task;
            t->render = func_09A86868_download_task;
            t->x = 160.0f;
            t->y = 77.0f;
            t->w = 160.0f;
            t->h = 77.0f;
            t->state = 0;
            t->step = 1;
            t->unkB = 0;
            t->unkC = 0;
            t->timer = 0;
            t->unk10 = 0;
            t->unk12 = 0;
            D_09AAD6E0_download_task->unk740 = 1;
            func_09A96418_download_task();
        }
        break;
    }
}
