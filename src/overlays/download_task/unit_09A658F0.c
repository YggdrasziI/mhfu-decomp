/* unit_09A658F0: module download_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A658F0_download_task.
 */
#include "unk_types_download_task.h"

typedef signed char s8;
typedef unsigned char u8;
typedef unsigned short u16;
typedef int s32;

extern char D_09AA8F18_download_task;
extern void func_09A65860_download_task(void *, Unk09AA8F18 *);

void func_09A658F0_download_task(Unk09AA8F18 *e) {
    func_09A65860_download_task(&D_09AA8F18_download_task, e);
    e->unk10C.unk0_b.unk0 = 0;
    e->unk10C.unk0_b.unk1 = 0;
    e->unk110.unk0_i = 0;
    e->unk114 = 0;
    e->unk11C = 0;
    e->unk124 = 0;
    e->unk12C = 0;
    e->unk128 = 0;
}
