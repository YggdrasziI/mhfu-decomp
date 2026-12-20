/* unit_09A6CD88: module download_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A6CD88_download_task.
 */

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

extern u8 D_09B8C628_download_task;
extern u8 D_09B8C629_download_task;
extern s32 D_09B8C62C_download_task;
extern u8 D_09B8C630_download_task;
extern u8 D_09B8C631_download_task;
extern s32 D_09B8C634_download_task;

extern void func_09A95CB0_download_task(s32, s32, s32, s32, s32);
extern void func_09A95CB8_download_task(void);

void func_09A6CD88_download_task(void) {
    func_09A95CB8_download_task();
    D_09B8C628_download_task = 1;
    D_09B8C62C_download_task = 0xFFFFFFFF;
    D_09B8C629_download_task = 0;
    func_09A95CB0_download_task(0xD, 0, 0xFF000000, 0xFFFFFFFF, 0xFFFFFFFF);
    D_09B8C630_download_task = 1;
    D_09B8C634_download_task = 0xFF000001;
    D_09B8C631_download_task = 0;
    func_09A95CB0_download_task(0xE, 0, 0xFF000000, 0xFF000001, 0xFF000001);
}
