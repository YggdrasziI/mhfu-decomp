/* unit_09A83068: module download_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A83068_download_task.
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
extern void func_09A79008_download_task(s32, s32, s16, s16, s16, s16, s16, s16, s16, s16);

void func_09A83068_download_task(Unk09B950F0 *obj) {
    s32 tex;

    switch (obj->unkA) {
        case 0:
            return;
        case 1:
            break;
        case 99:
            func_09A96610_download_task(obj);
            G->unk643++;
            return;
    }
    tex = G->unk644[obj->unk6];
    if (tex == 0) {
        return;
    }
    if (obj->unk8 != 0) {
        func_09A79008_download_task(-1, tex, obj->unk24, obj->unk28, obj->unk30, obj->unk34, obj->unk30 * (obj->unkC + 1), 0,
                                    obj->unk30 * obj->unkC, obj->unk34);
    } else {
        func_09A79008_download_task(-1, tex, obj->unk24, obj->unk28, obj->unk30, obj->unk34, obj->unk30 * obj->unkC, 0,
                                    obj->unk30 * (obj->unkC + 1), obj->unk34);
    }
}
