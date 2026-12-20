/* unit_09A7B4A8: module download_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A7B4A8_download_task.
 */
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef short s16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

extern char D_09A9DD98_download_task[];
extern void func_09A79198_download_task(void);
extern void func_09A79188_download_task(s32);
extern void func_09A79298_download_task(s32, s32);
extern void func_09A791A0_download_task(s32);
extern void func_09A792A0_download_task(s32);
extern void func_09A791B0_download_task(s16, s16);
extern void func_09A791C8_download_task(char *, ...);
extern void func_09A79190_download_task(void);

void func_09A7B4A8_download_task(s32 arg0, s32 color, s32 arg2, s32 size, char *text, f32 x, f32 y) {
    if (*text == 0 || text == D_09A9DD98_download_task) {
        return;
    }
    func_09A79198_download_task();
    func_09A79188_download_task(1);
    func_09A79298_download_task(size, size);
    func_09A791A0_download_task(0);
    func_09A792A0_download_task(color);
    func_09A791B0_download_task(x, y);
    func_09A791C8_download_task(text);
    func_09A79190_download_task();
}
