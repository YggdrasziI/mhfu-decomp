/* unit_09A78C30: module download_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A78C30_download_task.
 */
#include "unk_types_download_task.h"
#include "unk_download.h"

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef float f32;

extern Unk09B895C0 D_09B895C0_download_task[];
extern Unk09AAD6E8 *D_09AAD6E8_download_task;
#define C D_09AAD6E8_download_task
extern void func_09A97748_download_task(s32, void *);
extern s32 func_09A71A70_download_task(void);

s8 func_09A78C30_download_task(void) {
    s8 ret = 0;

    if (D_09B895C0_download_task[0].unk4 & 0x4000) {
        switch (C->unk4) {
            case 1:
            default:
                func_09A97748_download_task(4, 0);
                ret = 1;
                break;
            case 2:
                ret = 2;
                break;
        }
    } else if (D_09B895C0_download_task[0].unk4 & 0x2000) {
        if (func_09A71A70_download_task() == 0) {
            ret = 2;
        }
    }
    return ret;
}
