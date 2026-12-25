/* unit_09A8DBA0: module download_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A8DBA0_download_task.
 */
#include "unk_page.h"

typedef signed char s8;
typedef unsigned char u8;
typedef unsigned short u16;
typedef int s32;

extern Unk09AAE4D0 *D_09AAE4D0_download_task;

extern void func_09A8D648_download_task(u16, u16, void *);
extern void func_09A8D9C0_download_task(Unk09AAE4D0_CCB2 *);

void func_09A8DBA0_download_task(void *v, Unk09AAE4D0_CCB2 *pen) {
    Unk09AAE4D0_20A8 *b;
    u16 x;

    if (D_09AAE4D0_download_task->unk181 != 0) {
        return;
    }
    b = &D_09AAE4D0_download_task->unk20A8[D_09AAE4D0_download_task->unkCC8C];
    x = pen->unk0 + (b->unk42 + pen->unk8);
    func_09A8D9C0_download_task(pen);
    x += b->unk3E;
    func_09A8D648_download_task(x, pen->unk2 + (b->unk40 + pen->unkA), v);
}
