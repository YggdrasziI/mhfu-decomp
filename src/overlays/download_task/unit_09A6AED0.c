/* unit_09A6AED0: module download_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A6AED0_download_task.
 */
typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

void func_09A6AED0_download_task(char *arg0) {
    if (*(s8 *)(arg0 + 0x1D) != 0) {
        *(s8 *)(arg0 + 0x2C) = 9;
        *(s32 *)(arg0 + 0x28) = 6;
        *(u8 *)(arg0 + 0x134) = 11;
    } else {
        *(u8 *)(arg0 + 0x134) = 9;
    }
}
