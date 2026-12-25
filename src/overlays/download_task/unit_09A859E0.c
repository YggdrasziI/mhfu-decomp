#include "unk_browser.h"

#pragma optimize_for_size off
/* unit_09A859E0: module download_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A859E0_download_task.
 */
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

typedef struct Page {
    u8 unk0;                  /* 0x00 */
    u8 step;                  /* 0x01 */
    u8 pad2[0x4 - 0x2];
    u8 cursor;                /* 0x04 */
    u8 pad5[0x24 - 0x5];
    s32 unk24;                /* 0x24: element being edited */
} Page;

extern Page *D_09AAD6E8_download_task;

typedef struct Element {
    u8 pad0[0x5];
    u8 unk5;                  /* 0x05 */
    u8 pad6[0x40 - 0x6];
    char *name;               /* 0x40 */
    char *value;              /* 0x44 */
} Element;

extern Element *D_09AAD8A8_download_task[];

extern void func_09A96610_download_task(Obj *);
extern void func_09A79590_download_task(s32, f32, f32, f32, f32);
extern void func_09A960A0_download_task(s32, s32);
extern void func_09A960B0_download_task(void);
extern void func_09A79188_download_task(s32);
extern s32 func_09A96048_download_task(void);
extern void func_09A79190_download_task(void);
extern void func_09A95BE0_download_task(void);
extern s32 strlen(s8 *);

void func_09A859E0_download_task(Obj *obj) {
    s32 done;
    s16 max;
    s16 len;
    u16 i;

    switch (obj->next) {
    case 0:
        return;
    case 1:
        break;
    case 99:
        func_09A96610_download_task(obj);
        D_09AAD6E0_download_task->unk643++;
        return;
    }
    func_09A79590_download_task(0xC0202020, 0.0f, 0.0f, 480.0f, 272.0f);
    func_09A960A0_download_task(0, 0);
    func_09A960B0_download_task();
    func_09A79188_download_task(1);
    done = func_09A96048_download_task();
    func_09A79190_download_task();
    if (done == 0) {
        return;
    }
    func_09A95BE0_download_task();
    if (D_09AAD6E0_download_task->unk748[0] == -1) {
        D_09AAD6E8_download_task->unk24 = 0;
        D_09AAD6E8_download_task->step = 0;
        D_09AAD6E0_download_task->unk73F = 2;
        D_09AAD6E0_download_task->unk73E = 1;
        D_09AAD6E0_download_task->unk73D = 0;
        D_09AAD6E0_download_task->unk37 = 8;
        return;
    }
    max = D_09AAD8A8_download_task[D_09AAD6E8_download_task->unk24]->unk5;
    len = strlen((s8 *)D_09AAD6E0_download_task + 0x748);
    if (D_09AAD8A8_download_task[D_09AAD6E8_download_task->unk24]->unk5 < len) {
        len = max;
    }
    for (i = 0; i < len; i++) {
        *D_09AAD8A8_download_task[D_09AAD6E8_download_task->unk24]->value = D_09AAD6E0_download_task->unk748[i];
        D_09AAD8A8_download_task[D_09AAD6E8_download_task->unk24]->value++;
    }
    *D_09AAD8A8_download_task[D_09AAD6E8_download_task->unk24]->value = 0;
    D_09AAD8A8_download_task[D_09AAD6E8_download_task->unk24]->value -= len;
    D_09AAD6E8_download_task->unk24 = 0;
    D_09AAD6E8_download_task->step = 0;
    D_09AAD6E0_download_task->unk73E = 1;
    D_09AAD6E0_download_task->unk73F = 2;
    D_09AAD6E0_download_task->unk37 = 8;
}
