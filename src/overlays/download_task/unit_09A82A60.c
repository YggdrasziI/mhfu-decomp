/* unit_09A82A60: module download_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A82A60_download_task.
 */
#include "unk_download.h"
#include "unk_browser.h"

#pragma optimize_for_size off

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

extern Unk09AAD6E0 *D_09AAD6E0_download_task;
#define G D_09AAD6E0_download_task
extern void func_09A96610_download_task(Unk09B950F0 *);
extern void func_09A7A5B8_download_task(u16, f32, f32, f32, f32, s32, s32);

void func_09A82A60_download_task(Unk09B950F0 *obj) {
    f32 x;
    f32 y;
    u16 n;

    switch (obj->unk9) {
        case 0:
            return;
        case 1:
            break;
        case 99:
            func_09A96610_download_task(obj);
            G->unk643++;
            return;
    }
    if (G->unk644[obj->unk6] == 0) {
        return;
    }
    n = 0;
    if (obj->unk8 != 0) {
        y = G->unk22;
    } else {
        y = G->unk22 - (short)G->unk8 % (s16)(obj->unk28 + obj->unk34);
    }
    while (y < 272.0f) {
        if (obj->unk8 != 0) {
            x = G->unk26;
        } else {
            x = G->unk26 - (short)G->unk4 % (s16)(obj->unk24 + obj->unk30);
        }
        while (x < 480.0f) {
            if (++G->unk84C > 0x400) {
                return;
            }
            if (++n > 0x280) {
                return;
            }
            func_09A7A5B8_download_task(obj->unk6, x, y, obj->unk30, obj->unk34, 0, 0);
            x += obj->unk30;
        }
        y += obj->unk34;
    }
}
