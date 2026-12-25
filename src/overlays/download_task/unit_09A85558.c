/* unit_09A85558: module download_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A85558_download_task.
 */
#include "unk_browser.h"

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef float f32;

typedef struct Obj {
    u8 unk0;                  /* 0x00 */
    u8 used;                  /* 0x01 */
    u8 pad2[0x9 - 0x2];
    s8 next;                  /* 0x09 */
    s8 step;                  /* 0x0A */
    u8 padB;
    s16 unkC;                 /* 0x0C */
    s16 unkE;                 /* 0x0E */
    s16 unk10;                /* 0x10 */
    s16 unk12;                /* 0x12 */
    void (*update)(struct Obj *); /* 0x14 */
    void (*render)(struct Obj *); /* 0x18 */
    u8 pad1C[0x24 - 0x1C];
    f32 x;                    /* 0x24 */
    f32 y;                    /* 0x28 */
    f32 z;                    /* 0x2C */
    f32 w;                    /* 0x30 */
    f32 h;                    /* 0x34 */
} Obj;

extern Unk09AAD6E0 *D_09AAD6E0_download_task;

void func_09A85558_download_task(Obj *obj) {
    switch (D_09AAD6E0_download_task->unk73C) {
    case 4:
        obj->next = 0;
        break;
    case 1:
        obj->next = 1;
        break;
    case 5:
        obj->next = 99;
        break;
    }
}
