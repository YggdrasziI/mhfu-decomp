/* unit_09A7DDC0: module download_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A7DDC0_download_task.
 */
#include "unk_download.h"
#include "unk_browser.h"

typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef short s16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

extern Unk09AAD6E0 *D_09AAD6E0_download_task;
extern Unk09B950F0 *D_09AAD8A8_download_task[];
extern void func_09A7B030_download_task(f32, f32, f32, f32, s32, s32);

void func_09A7DDC0_download_task(u16 id, s32 color) {
    Unk09B950F0 *e = D_09AAD8A8_download_task[id];

    if (e->unk30 < 1.0f) {
        return;
    }
    switch (e->unk2) {
    case 13:
        if (e->unk0 == 5 && e->unk4D != 0 && e->unk5 == 2) {
            break;
        }
    case 0: case 2: case 3: case 4: case 5: case 6: case 7: case 8: case 9:
    case 10: case 11: case 12: case 14: case 15: case 16: case 17: case 18:
    default:
        func_09A7B030_download_task(e->unk24 - D_09AAD6E0_download_task->unk4,
            e->unk28 - D_09AAD6E0_download_task->unk8,
            e->unk24 + e->unk30 - D_09AAD6E0_download_task->unk4,
            e->unk28 + e->unk34 - D_09AAD6E0_download_task->unk8, color, 3);
        break;
    case 1:
        break;
    }
}
