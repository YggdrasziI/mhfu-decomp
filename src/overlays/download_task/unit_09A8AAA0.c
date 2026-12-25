/* unit_09A8AAA0: module download_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A8AAA0_download_task.
 */
#include "unk_page.h"

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

extern Unk09AAE4D0 *D_09AAE4D0_download_task;
extern char D_09A9F810_download_task[];
extern void func_09A8CE88_download_task(char **, char *, s32, s32);
extern s32 func_09A8D380_download_task(char *, char *, u16);
extern void func_09A8D9C0_download_task(char *);

s32 func_09A8AAA0_download_task(char **src, char *tag) {
    Unk09AAE4D0 *r;
    Unk09AAE4D0_20A8 *b;
    u8 *text;
    u8 high;

    func_09A8CE88_download_task(src, (char *)((u8 *)D_09AAE4D0_download_task->unkF540), 0x100, 0);
    r = D_09AAE4D0_download_task;
    text = ((u8 *)r->unkF540);
    if (text[0] == 0) {
        return 0;
    }
    if (r->unkEEAD <= 0x10) {
        r->unkEEAE[r->unkEEAD - 1] = func_09A8D380_download_task((char *)text, D_09A9F810_download_task, 4);
        if (D_09AAE4D0_download_task->unkEEAE[D_09AAE4D0_download_task->unkEEAD - 1] == 2) {
            b = &D_09AAE4D0_download_task->unk20A8[D_09AAE4D0_download_task->unkCC8C];
            high = b->unk55 & 0xF0;
            if (high != 0xF0) {
                high += 0x10;
                b->unk55 = (b->unk55 & 0xF) | high;
            }
            if (D_09AAE4D0_download_task->unkCC88 != 0) {
                func_09A8D9C0_download_task(((char *)&D_09AAE4D0_download_task->unkCCB2[1].unk0));
            }
        }
    }
    return 0;
}
