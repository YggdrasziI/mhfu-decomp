/* unit_09A7B628: module download_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A7B628_download_task.
 */
#pragma optimize_for_size off

typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef short s16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

extern s32 func_09A95A00_download_task(char *);
extern void func_09A7B568_download_task(s32, s32, s32, s32, char *, f32, f32);

void func_09A7B628_download_task(s32 arg0, s32 color, s32 arg2, s32 size, char **text, f32 x, f32 y) {
    s32 py = y;
    s32 len;
    s32 px;

    while (*text != 0) {
        len = func_09A95A00_download_task(*text);
        px = (480 - len * (u8)size / 2) / 2;
        if (len != 0) {
            func_09A7B568_download_task(arg0, color, arg2, size, *text, px, py);
        }
        text++;
        py += (u8)size;
    }
}
