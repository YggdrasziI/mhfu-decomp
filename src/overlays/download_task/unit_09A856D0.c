/* unit_09A856D0: module download_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A856D0_download_task.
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

extern Unk09B950F0 *func_09A96560_download_task(s32, s32);
extern void func_09A85770_download_task(Unk09B950F0 *);
extern void func_09A857B0_download_task(Unk09B950F0 *);

void func_09A856D0_download_task(s32 arg0) {
    Unk09B950F0 *t;

    switch (arg0) {
    case 1:
        t = func_09A96560_download_task(3, 0);
        if (t != 0) {
            t->unk1 = 1;
            t->unk0 = 1;
            t->unk14 = func_09A85770_download_task;
            t->unk18 = func_09A857B0_download_task;
            t->unk24 = 140.0f;
            t->unk28 = 71.0f;
            t->unk30 = 200.0f;
            t->unk34 = 130.0f;
            t->unk9 = 0;
            t->unkA = 0;
            t->unkC = 0;
            t->unkE = 0;
            t->unk10 = 0;
            t->unk12 = 0;
            D_09AAD6E0_download_task->unk73D = 0;
        }
        break;
    }
}
