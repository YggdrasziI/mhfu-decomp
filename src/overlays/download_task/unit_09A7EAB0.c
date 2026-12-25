/* unit_09A7EAB0: module download_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A7EAB0_download_task.
 */
#include "unk_download.h"

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef unsigned long long u64;
typedef float f32;

extern char **func_09A93D80_download_task(s32, s32);
extern void func_09A7A790_download_task(f32, f32, f32, f32);
extern void func_09A7B628_download_task(s32, s32, s32, s32, char **, f32, f32);
extern void func_09A7E430_download_task(Unk09B950F0 *);
extern void func_09A79198_download_task(void);

void func_09A7EAB0_download_task(Unk09B950F0 *p) {
    func_09A7A790_download_task(p->unk24, p->unk28, p->unk24 + p->unk30, p->unk28 + p->unk34);
    func_09A7B628_download_task(13, -1, 0, 17, func_09A93D80_download_task(7, 0), 0.0f, 51.0f + p->unk28);
    func_09A7E430_download_task(p);
    func_09A79198_download_task();
}
