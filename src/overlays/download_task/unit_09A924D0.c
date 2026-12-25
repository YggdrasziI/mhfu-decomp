/* unit_09A924D0: module download_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A924D0_download_task.
 */
#include "unk_page.h"

#pragma optimize_for_size off
typedef unsigned char u8;
typedef unsigned short u16;
typedef int s32;

extern Unk09AAE4D0 *D_09AAE4D0_download_task;

extern void func_09A91DD8_download_task(Unk09AAE4D0_20A8 **out);
extern s32 func_09A91E40_download_task(char **a, char *b);
extern s32 func_09A91E98_download_task(char **a, char *b);
extern s32 func_09A91EF0_download_task(char **a, char *b);
extern Unk09AAE4D0_20A8 *func_09A91900_download_task(Unk09AAE4D0_20A8 *f);
extern s32 func_09A91960_download_task(Unk09AAE4D0_20A8 *a, Unk09AAE4D0_20A8 *f);
extern s32 func_09A8B468_download_task(char **a, char *b);
extern s32 func_09A8BC10_download_task(void *a, void *b);
extern s32 func_09A8C648_download_task(char **a, char *b);

s32 func_09A924D0_download_task(char **a, char *b) {
    while (D_09AAE4D0_download_task->unkCC88 != 0) {
        D_09AAE4D0_download_task->unkCC8C =
            D_09AAE4D0_download_task->unkCC92[D_09AAE4D0_download_task->unkCC88];
        switch (D_09AAE4D0_download_task->unk20A8[D_09AAE4D0_download_task->unkCC8C].unk1F) {
        case 1:
            if (func_09A8B468_download_task(a, b) < 0) {
                return -1;
            }
            break;
        case 2:
            if (func_09A8BC10_download_task(a, b) < 0) {
                return -1;
            }
            break;
        case 3:
        case 4:
            if (func_09A8C648_download_task(a, b) < 0) {
                return -1;
            }
            break;
        default:
            return -1;
        }
    }
    return 0;
}
