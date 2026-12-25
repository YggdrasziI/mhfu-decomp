/* unit_09A921A8: module download_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A921A8_download_task.
 */
#include "unk_page.h"

typedef unsigned char u8;
typedef unsigned short u16;
typedef int s32;

extern Unk09AAE4D0 *D_09AAE4D0_download_task;

extern void func_09A91DD8_download_task(Unk09AAE4D0_20A8 **out);
extern s32 func_09A91E40_download_task(char *a, char *b);
extern s32 func_09A91E98_download_task(void *a, char *b);
extern s32 func_09A91EF0_download_task(void *a, char *b);
extern Unk09AAE4D0_20A8 *func_09A91900_download_task(Unk09AAE4D0_20A8 *f);
extern s32 func_09A91960_download_task(Unk09AAE4D0_20A8 *a, Unk09AAE4D0_20A8 *f);
extern s32 func_09A8B468_download_task(char **a, char *b);
extern s32 func_09A8BC10_download_task(void *a, char *b);
extern s32 func_09A8C648_download_task(void *a, char *b);

s32 func_09A921A8_download_task(char **a, char *b, u8 kind) {
    Unk09AAE4D0_20A8 *f;
    Unk09AAE4D0_20A8 *r;

    func_09A91DD8_download_task(&f);
    switch (kind) {
    case 1:
        if (f->unk1F == 1) {
            if (f->unkC == 0 || f->unk56 != 0) {
                f->unk56 = 1;
                if (func_09A91E98_download_task(a, b) != 0) {
                    return -1;
                }
                if (func_09A91EF0_download_task(a, b) != 0) {
                    return -1;
                }
                func_09A91DD8_download_task(&f);
            }
        }
        if (f->unk1F == 2) {
            if (f->unkC == 0 || f->unk56 != 0) {
                f->unk56 = 1;
                if (func_09A91EF0_download_task(a, b) != 0) {
                    return -1;
                }
                func_09A91DD8_download_task(&f);
            }
        }
        if (f->unk1F == 3 || f->unk1F == 4) {
            func_09A8C648_download_task(a, b);
            func_09A91DD8_download_task(&f);
        }
        if (f->unk1F == 2) {
            func_09A8BC10_download_task(a, b);
        }
        break;
    case 2:
        if (f->unk1F == 1) {
            if (f->unkC == 0 || f->unk56 != 0) {
                f->unk56 = 1;
                if (func_09A91E98_download_task(a, b) != 0) {
                    return -1;
                }
                func_09A91DD8_download_task(&f);
            } else if (f->unk52 != 0) {
                return -2;
            }
        }
        if (f->unk1F == 2) {
            r = func_09A91900_download_task(f);
            if (r != 0) {
                if (func_09A91960_download_task(r, f) < 0) {
                    return -1;
                }
                func_09A91DD8_download_task(&f);
            }
        }
        if (f->unk1F == 3 || f->unk1F == 4) {
            func_09A8C648_download_task(a, b);
        }
        break;
    case 3:
    case 4:
        switch (f->unk1F) {
        case 1:
            if (f->unkC == 0 || f->unk56 != 0) {
                f->unk56 = 1;
                if (func_09A91E98_download_task(a, b) != 0) {
                    return -1;
                }
                if (func_09A91EF0_download_task(a, b) != 0) {
                    return -1;
                }
                func_09A91DD8_download_task(&f);
            } else if (f->unk52 != 0) {
                return -2;
            }
            break;
        case 2:
            if (func_09A91EF0_download_task(a, b) != 0) {
                return -1;
            }
            break;
        }
        break;
    }
    return 0;
}
