/* unit_09A91A10: module download_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A91A10_download_task.
 */
#include "unk_page.h"

#pragma optimize_for_size off
typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

extern Unk09AAE4D0 *D_09AAE4D0_download_task;

extern s32 func_09A90880_download_task(u8 kind);
extern s32 func_09A91488_download_task(Unk09AAE4D0_20A8 **cur, Unk09AAE4D0_20A8 **parent);
extern void func_09A910F8_download_task(Unk09AAE4D0_20A8 *e, Unk09AAE4D0_20A8 *parent);
extern s32 func_09A91520_download_task(Unk09AAE4D0_20A8 *e, Unk09AAE4D0_20A8 *parent, Unk09AAE4D0_20A8 *src);
extern Unk09AAE4D0_20A8 *func_09A91838_download_task(Unk09AAE4D0_20A8 *e);

s32 func_09A91A10_download_task(Unk09AAE4D0_20A8 *e, Unk09AAE4D0_20A8 *parent) {
    Unk09AAE4D0_20A8 *src;

    while ((src = func_09A91838_download_task(e)) != 0) {
        if (func_09A91520_download_task(e, parent, src) < 0) {
            return -1;
        }
        if (func_09A90880_download_task(4) < 0) {
            return -1;
        }
        if (func_09A91488_download_task(&e, &parent) < 0) {
            return -1;
        }
        func_09A910F8_download_task(e, parent);
    }
    return 0;
}
