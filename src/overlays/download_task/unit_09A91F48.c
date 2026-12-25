/* unit_09A91F48: module download_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A91F48_download_task.
 */
#include "unk_page.h"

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

s32 func_09A91F48_download_task(char **a, char *b, u8 kind) {
    Unk09AAE4D0_20A8 *f;

    func_09A91DD8_download_task(&f);
    switch (kind) {
    case 1:
        if (D_09AAE4D0_download_task->unkCC8C < 2) {
            return 0;
        }
        switch (f->unk1F) {
        case 1:
            if (f->unk52 != 0) {
                func_09A8B468_download_task(a, b);
            }
            break;
        case 2:
            if (f->unk52 != 0) {
                func_09A8BC10_download_task(a, b);
            }
            func_09A8B468_download_task(a, b);
            break;
        }
        break;
    case 2:
        if (D_09AAE4D0_download_task->unkCC8C == 0) {
            if (func_09A91E40_download_task(a, b) != 0) {
                return -1;
            }
        } else if (D_09AAE4D0_download_task->unkCC8C < 2) {
            return 0;
        }
        switch (f->unk1F) {
        case 2:
            if (f->unk52 != 0) {
                func_09A8BC10_download_task(a, b);
            }
            break;
        case 3:
        case 4:
            if (f->unk52 != 0) {
                func_09A8C648_download_task(a, b);
            }
            func_09A8BC10_download_task(a, b);
            break;
        }
        break;
    case 3:
    case 4:
        if (D_09AAE4D0_download_task->unkCC8C == 0) {
            if (func_09A91E40_download_task(a, b) != 0) {
                return -1;
            }
        }
        switch (f->unk1F) {
        case 1:
            if (func_09A91E98_download_task(a, b) != 0) {
                return -1;
            }
            break;
        case 3:
        case 4:
            if (f->unk52 != 0) {
                func_09A8C648_download_task(a, b);
            }
            break;
        }
        break;
    }
    return 0;
}
