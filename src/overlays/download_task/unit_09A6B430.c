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
#define U8(o) (*(u8 *)(G + (o)))
#define S8(o) (*(s8 *)(G + (o)))
#define S16(o) (*(s16 *)(G + (o)))
#define S32(o) (*(s32 *)(G + (o)))
#define PTR(o) (*(char **)(G + (o)))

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
    if (U8(0) == 1 && U8(0x85B) == 0 && U8(0x73F) != 1) {
        r = func_088ACD60();
        if (r != 0) {
            if (r == 0x80410A06) {
                U8(0x85B) = 2;
            } else {
                U8(0x85B) = 1;
            }
            U8(0x3A) = 0x1E;
            U8(0x85C) = 1;
            U8(0x73F) = 2;
            switch (D_09AB6920_download_task) {
            case 0:
                func_09A68570_download_task();
                func_09A78758_download_task();
                break;
            }
        }
    }
}
