/* unit_09A85470: module download_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A85470_download_task.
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

extern Obj *func_09A96560_download_task(s32, s32);
extern void func_09A85558_download_task(Obj *);
extern void func_09A855A0_download_task(Obj *);

void func_09A85470_download_task(s32 arg0) {
    Obj *t;

    switch (arg0) {
    case 1:
        t = func_09A96560_download_task(2, 0);
        if (t != 0) {
            t->used = 1;
            t->unk0 = 1;
            t->update = func_09A85558_download_task;
            t->render = func_09A855A0_download_task;
            t->x = D_09AAD6E0_download_task->unk26;
            t->y = 252 - D_09AAD6E0_download_task->unk24;
            t->w = 480 - D_09AAD6E0_download_task->unk26 - D_09AAD6E0_download_task->unk28;
            t->h = 20.0f;
            t->next = 0;
            t->step = 0;
            t->unkC = 0;
            t->unkE = 0;
            t->unk10 = 0;
            t->unk12 = 0;
            D_09AAD6E0_download_task->unk73C = 1;
        }
        break;
    }
}
