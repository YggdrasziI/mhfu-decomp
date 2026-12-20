/* unit_09A731F0: module download_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A731F0_download_task.
 */
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef short s16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

extern u16 D_09B895C4_download_task;
extern void func_09A6B320_download_task(void);
extern void func_09A78910_download_task(u8);

void func_09A731F0_download_task(void) {
    if (D_09B895C4_download_task & 0x4000) {
        func_09A6B320_download_task();
        func_09A78910_download_task(1);
    }
}
