/* unit_09A84DD0: module download_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A84DD0_download_task.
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

void func_09A84DD0_download_task(Obj *obj) {
    switch (G->unk73A) {
        case 1:
            obj->next = 0;
            break;
        case 2:
            obj->next = 1;
            break;
        case 3:
            obj->next = 2;
            if (obj->wait++ > 6) {
                obj->wait = 0;
                G->unk73A = 2;
            }
            break;
        case 4:
            obj->next = 3;
            if (obj->wait++ > 6) {
                obj->wait = 0;
                G->unk73A = 2;
            }
            break;
        case 5:
            obj->next = 99;
            break;
    }
}
