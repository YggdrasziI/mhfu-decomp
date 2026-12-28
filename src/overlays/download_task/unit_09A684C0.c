/* unit_09A684C0: module download_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A684C0_download_task.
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
extern s32 func_09A69D68_download_task(Unk09AACBE0 *);
extern void func_09A658F0_download_task(Unk09AA8F18 *);

s32 func_09A684C0_download_task(void) {
    Unk09AA8F18 *e;
    Unk09AA8F18 *p = D_09AA8F18_download_task.unk0;
    s32 n = 0;

    for (;;) {
        if (p == 0 || p->unk104 == 0) {
            break;
        }
        e = p;
        p = p->unk0;
        n++;
        switch (e->unk104) {
        case 5:
        case 7:
        case 6:
            if (e->unk118 != 0) {
                func_09A69D68_download_task(e->unk118);
                e->unk118 = 0;
            }
            func_09A658F0_download_task(e);
            break;
        }
    }
    return n;
}
