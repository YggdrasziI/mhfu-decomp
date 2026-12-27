/* unit_09A6B430: module download_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A6B430_download_task.
 */
#include "unk_download.h"
#include "unk_browser.h"

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

/* The module's main state block, reached by raw offsets. */
extern Unk09AAD6E0 *D_09AAD6E0_download_task;
#define G (char *)D_09AAD6E0_download_task

extern Unk09AAD6E8 *D_09AAD6E8_download_task;
extern u8 D_09AB6920_download_task;

extern s32 func_088ACD60(void);
extern void func_09A68570_download_task(void);
extern void func_09A78758_download_task(void);

void func_09A6B430_download_task(void) {
    s32 r;

    switch (D_09AAD6E8_download_task->unk1) {
    case 0x14:
    case 0x15:
    case 0x25:
    case 0x27:
        return;
    }
    if (D_09AAD6E0_download_task->unk0 == 1 && D_09AAD6E0_download_task->unk85B == 0 && D_09AAD6E0_download_task->unk73F != 1) {
        r = func_088ACD60();
        if (r != 0) {
            if (r == 0x80410A06) {
                D_09AAD6E0_download_task->unk85B = 2;
            } else {
                D_09AAD6E0_download_task->unk85B = 1;
            }
            D_09AAD6E0_download_task->unk3A = 0x1E;
            D_09AAD6E0_download_task->unk85C = 1;
            D_09AAD6E0_download_task->unk73F = 2;
            switch (D_09AB6920_download_task) {
            case 0:
                func_09A68570_download_task();
                func_09A78758_download_task();
                break;
            }
        }
    }
}
