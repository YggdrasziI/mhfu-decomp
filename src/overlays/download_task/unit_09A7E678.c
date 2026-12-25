/* unit_09A7E678: module download_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A7E678_download_task.
 */
#include "unk_download.h"

#pragma optimize_for_size off
typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef unsigned long long u64;
typedef float f32;

extern char **func_09A93D80_download_task(s32, s32);
extern s32 func_09A95A00_download_task(char *);
extern void func_09A7B568_download_task(s32, s32, s32, s32, char *, f32, f32);
extern void func_09A7DEA8_download_task(s16, s16);
extern void func_09A7E140_download_task(s8, s16, s16);

void func_09A7E678_download_task(Unk09B950F0 *p, f32 dx, f32 dy) {
    char *str;
    f32 ofs;
    f32 x;

    func_09A7DEA8_download_task(p->unk24 + dx, p->unk28 + dy);
    str = *func_09A93D80_download_task(8, 1);
    ofs = (86 - func_09A95A00_download_task(str) * 17 / 2) / 2;
    x = p->unk24 + dx;
    func_09A7B568_download_task(13, -1, 1, 17, str, x + ofs, 7.0f + (p->unk28 + dy));
    func_09A7E140_download_task(p->unkA, p->unk24 + dx, p->unk28 + dy);
}
