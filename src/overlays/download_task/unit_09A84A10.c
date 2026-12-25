/* unit_09A84A10: module download_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A84A10_download_task.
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
#define G D_09AAD6E0_download_task
extern Unk09B950F0 *func_09A96560_download_task(s32, s32);
extern void func_09A84AA8_download_task(Unk09B950F0 *);
extern void func_09A84AE8_download_task(Unk09B950F0 *);

void func_09A84A10_download_task(s32 arg0) {
    Unk09B950F0 *obj;

    switch (arg0) {
    case 1:
        obj = func_09A96560_download_task(1, 0);
        if (obj != 0) {
            obj->unk1 = 1;
            obj->unk0 = 1;
            obj->unk14 = func_09A84AA8_download_task;
            obj->unk18 = func_09A84AE8_download_task;
            obj->unk24 = 0.0f;
            obj->unk28 = 0.0f;
            obj->unk30 = 0.0f;
            obj->unk34 = 0.0f;
            obj->unk9 = 1;
            obj->unkA = 0;
            obj->unkC = 0;
            obj->unkE = 0;
            obj->unk10 = 0;
            obj->unk12 = 0;
            G->unk739 = 3;
        }
        break;
    }
}
