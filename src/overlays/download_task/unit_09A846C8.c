/* unit_09A846C8: module download_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A846C8_download_task.
 */
#include "unk_download.h"
#include "unk_browser.h"
#include "unk_types_download_task.h"

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef unsigned long long u64;
typedef float f32;

extern void func_09A79008_download_task(s32 color, s32 tex, s16 x, s16 y, s16 w, s16 h, s16 u, s16 v, s16 u2, s16 v2);
extern Unk09AAD6E0 *D_09AAD6E0_download_task;

void func_09A846C8_download_task(Unk09B950F0 *p, s16 x, s16 y, Unk09A9DF50 *r) {
    func_09A79008_download_task(-1, D_09AAD6E0_download_task->unk644[p->unk6], (s16)p->unk24 + x, (s16)p->unk28 + y, r->unk0, r->unk2, r->unk4, r->unk6, r->unk0 + r->unk4, r->unk2 + r->unk6);
}
