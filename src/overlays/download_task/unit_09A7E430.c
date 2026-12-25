/* unit_09A7E430: module download_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A7E430_download_task.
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
extern Unk09AAD6E8 *D_09AAD6E8_download_task;

void func_09A7E430_download_task(Unk09B950F0 *p) {
    char *str;
    f32 ofs;
    s16 x;

    func_09A7DEA8_download_task(97.0f + p->unk24, 155.0f + p->unk28);
    func_09A7DEA8_download_task(207.0f + p->unk24, 155.0f + p->unk28);
    str = *func_09A93D80_download_task(7, 1);
    ofs = (86 - func_09A95A00_download_task(str) * 17 / 2) / 2;
    func_09A7B568_download_task(13, -1, 1, 17, str, 97.0f + p->unk24 + ofs, 7.0f + (155.0f + p->unk28));
    str = *func_09A93D80_download_task(7, 2);
    ofs = (86 - func_09A95A00_download_task(str) * 17 / 2) / 2;
    func_09A7B568_download_task(13, -1, 1, 17, str, 207.0f + p->unk24 + ofs, 7.0f + (155.0f + p->unk28));
    switch (D_09AAD6E8_download_task->unk4) {
    case 1:
        x = 97.0f + p->unk24;
        break;
    case 2:
    default:
        x = 207.0f + p->unk24;
        break;
    }
    func_09A7E140_download_task(p->unkA, x, 155.0f + p->unk28);
}
