/* unit_09A78818: module download_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A78818_download_task.
 */
typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef float f32;

extern char *D_09AAD6E0_download_task;
#define G D_09AAD6E0_download_task
extern char *D_09AAD6E8_download_task;
#define C D_09AAD6E8_download_task

void func_09A78818_download_task(s32 a, s32 b) {
    *(s32 *)(G + 0x4) += a;
    *(s32 *)(G + 0x8) += b;
    *(u8 *)(C + 0x6) = 0;
}
