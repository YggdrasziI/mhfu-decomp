/* unit_09A82A60: module download_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A82A60_download_task.
 */
#include "unk_browser.h"

#pragma optimize_for_size off

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

typedef struct Obj {
    /* 0x00 */ u8 pad00[5];
    /* 0x05 */ u8 type;
    /* 0x06 */ u8 tex;
    /* 0x07 */ u8 pad07;
    /* 0x08 */ u8 flip;
    /* 0x09 */ s8 next;
    /* 0x0A */ s8 step;
    /* 0x0B */ u8 pad0B;
    /* 0x0C */ s16 frame;
    /* 0x0E */ s16 timer;
    /* 0x10 */ s16 both;
    /* 0x12 */ s16 speed;
    /* 0x14 */ u8 pad14[0x10];
    /* 0x24 */ f32 x;
    /* 0x28 */ f32 y;
    /* 0x2C */ f32 z;
    /* 0x30 */ f32 w;
    /* 0x34 */ f32 h;
    /* 0x38 */ u8 pad38[0x15];
    /* 0x4D */ u8 wait;
    /* 0x4E */ u8 back;
} Obj;

extern Unk09AAD6E0 *D_09AAD6E0_download_task;
#define G D_09AAD6E0_download_task
extern void func_09A96610_download_task(Obj *);
extern void func_09A7A5B8_download_task(s32, f32, f32, f32, f32, s32, s32);

void func_09A82A60_download_task(Obj *obj) {
    f32 x;
    f32 y;
    u16 n;

    switch (obj->next) {
        case 0:
            return;
        case 1:
            break;
        case 99:
            func_09A96610_download_task(obj);
            G->unk643++;
            return;
    }
    if (G->unk644[obj->tex] == 0) {
        return;
    }
    n = 0;
    if (obj->flip != 0) {
        y = G->unk22;
    } else {
        y = G->unk22 - (short)G->unk8 % (s16)(obj->y + obj->h);
    }
    while (y < 272.0f) {
        if (obj->flip != 0) {
            x = G->unk26;
        } else {
            x = G->unk26 - (short)G->unk4 % (s16)(obj->x + obj->w);
        }
        while (x < 480.0f) {
            if (++G->unk84C > 0x400) {
                return;
            }
            if (++n > 0x280) {
                return;
            }
            func_09A7A5B8_download_task(obj->tex, x, y, obj->w, obj->h, 0, 0);
            x += obj->w;
        }
        y += obj->h;
    }
}
