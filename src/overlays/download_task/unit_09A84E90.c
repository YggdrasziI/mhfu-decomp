/* unit_09A84E90: module download_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A84E90_download_task.
 */
#include "unk_browser.h"

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef float f32;

typedef struct Obj {
    /* 0x00 */ u8 kind;
    /* 0x01 */ u8 visible;
    /* 0x02 */ u8 type;
    /* 0x03 */ u8 pad03[6];
    /* 0x09 */ s8 next;
    /* 0x0A */ s8 step;
    /* 0x0B */ u8 pad0B;
    /* 0x0C */ s16 frame;
    /* 0x0E */ s16 timer;
    /* 0x10 */ s16 both;
    /* 0x12 */ s16 speed;
    /* 0x14 */ void (*update)();
    /* 0x18 */ void (*draw)();
    /* 0x1C */ u8 pad1C[8];
    /* 0x24 */ f32 x;
    /* 0x28 */ f32 y;
    /* 0x2C */ f32 z;
    /* 0x30 */ f32 w;
    /* 0x34 */ f32 h;
    /* 0x38 */ u8 pad38[0x15];
    /* 0x4D */ u8 wait;
} Obj;

extern Unk09AAD6E0 *D_09AAD6E0_download_task;
#define G D_09AAD6E0_download_task

extern void func_09A96610_download_task(Obj *);
extern void func_09A79980_download_task(u8, f32, f32, f32, f32, s32);

void func_09A84E90_download_task(Obj *obj) {
    s32 size;

    switch (obj->next) {
        case 0:
            return;
        case 1:
        case 2:
        case 3:
            break;
        case 99:
            func_09A96610_download_task(obj);
            G->unk643++;
            return;
    }
    if ((G->unk20 & 2) >> 1) {
        if (!((G->unk20 & 4) >> 2) && ((G->unk20 & 2) >> 1)) {
            size = 36;
        } else {
            size = 0;
        }
        if (obj->next != 2) {
            func_09A79980_download_task(10, obj->x, obj->y, 16.0f, 16.0f, 0);
        } else {
            func_09A79980_download_task(14, obj->x, obj->y, 16.0f, 16.0f, 0);
        }
        func_09A79980_download_task(18, obj->x, 16.0f + obj->y, 16.0f, size + 236, 0);
        if (G->unk32 != 0) {
            G->unk2C = G->unk22 + (G->unk8 * (size + 204) / G->unk10 + 16);
            func_09A79980_download_task(19, obj->x, G->unk2C, 16.0f, G->unk2A, 0);
        }
        if (obj->next != 3) {
            func_09A79980_download_task(11, obj->x, size + 220, 16.0f, 16.0f, 0);
        } else {
            func_09A79980_download_task(15, obj->x, size + 220, 16.0f, 16.0f, 0);
        }
    }
}
