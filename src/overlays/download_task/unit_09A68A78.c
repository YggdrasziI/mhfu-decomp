/* unit_09A68A78: module download_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A68A78_download_task.
 */

#include "unk_types_download_task.h"

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

extern s32 D_09AACBC8_download_task;
extern s16 D_09AACBD4_download_task;
extern s16 D_09AACBD6_download_task;
extern s16 D_09AACBD8_download_task;
extern s16 D_09AACBDA_download_task;
extern Unk09AAB720 *D_09AAB720_download_task;
extern void func_09A691D0_download_task(Unk09AAB720 *);

void func_09A68A78_download_task(void) {
    Unk09AAB720 *n;

    D_09AACBC8_download_task = 0;
    D_09AACBD4_download_task = 0x100;
    D_09AACBD6_download_task = 0x100;
    D_09AACBD8_download_task = 0x80;
    D_09AACBDA_download_task = 0;
    n = D_09AAB720_download_task;
    while (n != 0) {
        if (n->unk0 == 1) {
            n->unk0 = 0;
            func_09A691D0_download_task(n);
        } else if (n->unk0 == 0) {
            n->unk0 = 2;
        }
        n = n->unk10;
    }
}
