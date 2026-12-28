/* unit_09A68410: module download_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A68410_download_task.
 */
#include "unk_types_download_task.h"
#include "unk_download.h"

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

extern Unk09AA8F18 D_09AA8F18_download_task;
extern s32 func_09A940F0_download_task(char *, char *);
extern u32 func_09A69D98_download_task(Unk09AACBE0 *);

s32 func_09A68410_download_task(char **arg0) {
    Unk09AA8F18 *e = &D_09AA8F18_download_task;

    for (;;) {
        e = e->unk0;
        if (e == 0 || e->unk104 == 0) {
            break;
        }
        if (func_09A940F0_download_task(e->unk4, *arg0) != 0) {
            continue;
        }
        switch (e->unk104) {
        case 3:
            return func_09A69D98_download_task(e->unk118);
        case 1:
        case 4:
        case 6:
        case 7:
            return 0;
        case 2:
        case 5:
            return 100;
        case 0:
            break;
        }
    }
    return 0;
}
