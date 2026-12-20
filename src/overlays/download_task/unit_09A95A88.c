/* unit_09A95A88: module download_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A95A88_download_task.
 */
typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

extern u16 func_09A8CA40_download_task(char *);
extern s32 func_09A8CA38_download_task(u16);
extern u32 func_0880EDF8(char *);
extern s8 D_09AB6910_download_task;

/* Width of a text in half characters: UTF-8, or one byte per half character. */
s32 func_09A95A88_download_task(char *text) {
    s32 n;
    char *p;
    s32 c;
    u16 ch;

    if (D_09AB6910_download_task == 0) {
        p = text;
        n = 0;

    for (;;) {
        c = *(u8 *)p;
        if (c == 0) {
            break;
        }
        ch = func_09A8CA40_download_task(p);
        if ((c & 0x80) == 0) {
            p += 1;
        } else if ((c & 0xE0) == 0xC0) {
            p += 2;
        } else {
            p += 3;
        }
        if (func_09A8CA38_download_task(ch) != 0) {
            n += 1;
        } else {
            n += 2;
        }
    }
    } else {
        n = func_0880EDF8(text);
    }
    return n;
}
