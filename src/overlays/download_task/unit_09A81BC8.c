/* unit_09A81BC8: module download_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A81BC8_download_task.
 */
#include "unk_browser.h"

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

extern Unk09AAD6E0 *D_09AAD6E0_download_task;
#define G (char *)D_09AAD6E0_download_task
#define U8(o) (*(u8 *)(G + (o)))

extern char D_09A9DE20_download_task[];
extern s32 func_09A6D568_download_task(u8 a, u8 b, u16 c, u16 d, u16 e, u16 f, s32 g, u8 h, u8 i, u8 j, s32 k, s32 l, s32 m);
extern void func_09A83DE8_download_task(s32 a, s32 b, s32 c, s32 d, s32 e, s32 f, s32 g, s16 h, s16 i);

void func_09A81BC8_download_task(u8 *p, s32 a, s32 b, s32 c, s32 d, s32 e, s32 f, s16 g, s16 h) {
    s32 r;
    if (*p != 0) {
        U8(0x738) = 1;
        switch ((u8)a) {
        case 0:
        case 3:
            r = func_09A6D568_download_task(0xD, 7, 0, 0, 0, 0, 0xFF000001, 0, 0, 0, (s32)D_09A9DE20_download_task, (s32)p, (s32)D_09A9DE20_download_task);
            break;
        case 1:
        case 2:
        default:
            r = func_09A6D568_download_task(0xD, 6, 0, 0, 0, 0, 0xFF000001, 0, 0, 0, (s32)D_09A9DE20_download_task, (s32)p, (s32)D_09A9DE20_download_task);
            break;
        }
        if (r > 0) {
            func_09A83DE8_download_task(r, a, b, c, d, e, f, g, h);
        }
    }
}
