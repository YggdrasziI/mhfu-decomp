/* unit_09A857B0: module download_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A857B0_download_task.
 */
#include "unk_download.h"
#include "unk_browser.h"

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef float f32;

extern Unk09AAD6E0 *D_09AAD6E0_download_task;

extern Unk09AAD6E8 *D_09AAD6E8_download_task;

extern void func_09A96610_download_task(Unk09B950F0 *);
extern void func_09A80CE0_download_task(void);
extern void func_09A7A790_download_task(f32, f32, f32, f32);
extern char **func_09A93D80_download_task(s32, s32);
extern void func_09A7B628_download_task(s32, s32, s32, s32, char **, f32, f32);
extern void func_09A79198_download_task(void);
extern void func_09A7B330_download_task(s32, f32, f32, f32, f32);

void func_09A857B0_download_task(Unk09B950F0 *obj) {
    f32 x;
    f32 y;

    switch (obj->unk9) {
    case 0:
    case 1:
        func_09A80CE0_download_task();
        if (obj->unk9 == 0) {
            return;
        }
        break;
    case 99:
        func_09A96610_download_task(obj);
        D_09AAD6E0_download_task->unk643++;
        return;
    }
    obj->unk34 = 130.0f;
    func_09A7A790_download_task(obj->unk24, obj->unk28, obj->unk24 + obj->unk30, obj->unk28 + obj->unk34);
    func_09A7B628_download_task(13, -1, 0, 20, func_09A93D80_download_task(3, 0), obj->unk24, obj->unk28);
    func_09A79198_download_task();
    y = obj->unk28 + D_09AAD6E8_download_task->unk4 * 20;
    x = obj->unk24;
    func_09A7B330_download_task(-1, 20.0f + x - 2.0f, y - 2.0f, 2.0f + (180.0f + x), 2.0f + (20.0f + y));
}
