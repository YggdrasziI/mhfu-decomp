/* unit_09A8DAA0: module download_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A8DAA0_download_task.
 */
#include "unk_page.h"

typedef signed char s8;
typedef unsigned char u8;
typedef unsigned short u16;
typedef int s32;

extern Unk09AAE4D0 *D_09AAE4D0_download_task;

extern void func_09A81F08_download_task(s32, s32, void *);
extern void func_09A8D9C0_download_task(Unk09AAE4D0_CCB2 *);

void func_09A8DAA0_download_task(char *v) {
    Unk09AAE4D0_20A8 *b;
    Unk09AAE4D0_CCB2 *pen;
    s32 x;
    s32 y;

    if (D_09AAE4D0_download_task->unk181 != 0) {
        return;
    }
    b = &D_09AAE4D0_download_task->unk20A8[D_09AAE4D0_download_task->unkCC8C];
    if (D_09AAE4D0_download_task->unkCC88 != 0) {
        pen = &D_09AAE4D0_download_task->unkCCB2[1];
    } else {
        pen = &D_09AAE4D0_download_task->unkCCB2[0];
    }
    x = (u16)(pen->unk0 + (b->unk42 + pen->unk8));
    func_09A8D9C0_download_task(pen);
    x = (u16)(x + b->unk3E);
    y = b->unk40;
    y = (u16)(y + (u16)(pen->unkA + pen->unk2));
    if (D_09AAE4D0_download_task->unkDD6A == 0) {
        func_09A81F08_download_task(x, y, v);
    }
}
