/* unit_09A78850: module download_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A78850_download_task.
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

void func_09A78850_download_task(s32 a, s32 b, u8 kind) {
    switch (kind) {
        case 0:
            break;
        case 1:
        case 2:
        case 3:
        case 4:
            *(s32 *)(G + 0x4) += a;
            *(s32 *)(G + 0x8) += b;
            break;
        case 5:
        case 6:
            *(u8 *)(C + 0x7) += (u8)b;
            break;
    }
    *(s16 *)(G + 0x3E) = 6;
    *(u8 *)(C + 0x5) = kind;
}
