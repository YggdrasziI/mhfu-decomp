/* unit_09A8EFE0: module download_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A8EFE0_download_task.
 */
#include "unk_page.h"

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

extern Unk09AAE4D0 *D_09AAE4D0_download_task;
extern void func_09A81E20_download_task(u16, u16, u16, u16, s32, s32, s32, u8);
extern int strcmp(char *, char *);
extern char D_09AA08D8_download_task[];

/* Looks for the anchor of the address among those of the page. */
void func_09A8EFE0_download_task(void) {
    Unk09AAE4D0_DD6C *a;
    Unk09AAE4D0_9D8_2 *t;
    s32 i;

    if (D_09AAE4D0_download_task->unkF642 == 0) {
        return;
    }
    a = D_09AAE4D0_download_task->unkDD6C;
    i = 0;
    do {
        if (strcmp(a->unk0 + 1, D_09AAE4D0_download_task->unkEDAC) == 0) {
            t = &D_09AAE4D0_download_task->unk9D8.unk2;
            func_09A81E20_download_task((u16)(a->unk100 + D_09AAE4D0_download_task->unk9D8.unk3.unk310[0]), (u16)(a->unk102 + D_09AAE4D0_download_task->unk9D8.unk3.unk310[1]), (u16)(a->unk100 + D_09AAE4D0_download_task->unk9D8.unk3.unk310[2]),
                                        (u16)(a->unk102 + D_09AAE4D0_download_task->unk9D8.unk3.unk310[3]), (s32)D_09AA08D8_download_task, (s32)t->unk200,
                                        (s32)t->unk100, 0);
            return;
        }
        i++;
        a++;
    } while (i < 16);
}
