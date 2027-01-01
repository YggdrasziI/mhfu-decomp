/* unit_09A62DF8: module download_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A62DF8_download_task.
 */
#include "unk_types_download_task.h"
typedef signed char s8;
typedef int s32;
typedef unsigned int u32;

extern void *memcpy(void *, const void *, u32);

s32 func_09A62DF8_download_task(Unk09AA8CB0 *r, void *dst, s32 n) {
    if (r->unk0 == 0) {
        r->unkC = -3;
        return 0;
    }
    if (r->unk0 < n) {
        n = r->unk0;
    }
    memcpy(dst, r->unkA0 + (r->unk4 - r->unk0), n);
    r->unk0 -= n;
    return n;
}
