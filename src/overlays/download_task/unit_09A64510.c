/* unit_09A64510: module download_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A64510_download_task.
 */
#pragma optimize_for_size off

typedef unsigned char u8;
typedef unsigned short u16;
typedef signed char s8;
typedef int s32;

extern u8 *D_09AA8CB0_download_task;
extern s32 D_09AA8CB4_download_task;
extern s32 D_09AA8CB8_download_task;
extern s8 D_09AA8CBC_download_task;
extern s32 D_09AA8CC0_download_task;
extern s32 D_09AA8CC4_download_task;
extern s32 D_09AA8CC8_download_task;
extern s32 D_09AA8CCC_download_task;
extern u8 D_09AA8CD6_download_task;
extern u16 D_09AA8D60_download_task;
extern u8 D_09AA8468_download_task[];
extern char D_09AA8CE0_download_task[];
extern void *memset(void *, int, unsigned int);
extern void func_0890931C(void *);
extern s32 func_0880BFF0(void *, void *, s32);
extern u8 func_0890A588(void *, s32, s32, s32, s32, s32);
extern u8 *func_08909674(void *, s32, s32);
extern u8 func_0890A310(void *, s32, s32, s32, s32, s32, s32);
extern u8 *func_089095FC(void *, s32, s32);
extern void sceKernelDcacheWritebackAll(void);
extern s32 func_09A61A50_download_task(void *);
extern void func_09A62D08_download_task();
extern void func_09A62DF0_download_task();
extern s32 func_09A639D8_download_task(u8 *);
extern void func_09A63F60_download_task(u8 *);
extern void func_09A64060_download_task(u8 *);
extern void func_09A64270_download_task(u8 *);
extern void func_09A643B8_download_task(u8 *);

s32 func_09A64510_download_task(void *tex, u8 *data, s32 size, u16 *width, u16 *height) {
    u8 *p;

    if (tex == 0) {
        return 0;
    }
    func_0890931C(tex);
    func_09A62D08_download_task();
    memset(&D_09AA8CB0_download_task, 0, 0xB4);
    D_09AA8CB4_download_task = size;
    D_09AA8CB0_download_task = (u8 *)size;
    D_09AA8CB8_download_task = 0;
    if (func_0880BFF0(data, D_09AA8468_download_task, 8) != 0) {
        return -2;
    }
    if (func_09A639D8_download_task(data) < 0) {
        func_09A62DF0_download_task();
        return -2;
    }
    if (D_09AA8CD6_download_task == 8 || D_09AA8CD6_download_task == 4) {
        if (func_0890A588(tex, 3, (D_09AA8D60_download_task + 15) & 0xFFF0, 1, 1, 0) == 0) {
            func_09A62DF0_download_task();
            return -1;
        }
        p = func_08909674(tex, 0, 0);
        if (p == 0) {
            func_09A62DF0_download_task();
            return -2;
        }
        func_09A63F60_download_task(p);
    }
    switch (D_09AA8CD6_download_task) {
    case 24:
        if (func_0890A310(tex, 3, D_09AA8CC8_download_task, D_09AA8CCC_download_task, 1, 1, 0) == 0) {
            func_09A62DF0_download_task();
            return -1;
        }
        p = func_089095FC(tex, 0, 0);
        if (p == 0) {
            func_09A62DF0_download_task();
            return -2;
        }
        func_09A64060_download_task(p);
        break;
    case 8:
        if (func_0890A310(tex, 5, D_09AA8CC8_download_task, D_09AA8CCC_download_task, 1, 1, 0) == 0) {
            func_09A62DF0_download_task();
            return -1;
        }
        p = func_089095FC(tex, 0, 0);
        if (p == 0) {
            func_09A62DF0_download_task();
            return -2;
        }
        func_09A64270_download_task(p);
        break;
    case 4:
        if (func_0890A310(tex, 4, D_09AA8CC8_download_task, D_09AA8CCC_download_task, 1, 1, 0) == 0) {
            func_09A62DF0_download_task();
            return -1;
        }
        p = func_089095FC(tex, 0, 0);
        if (p == 0) {
            func_09A62DF0_download_task();
            return -2;
        }
        func_09A643B8_download_task(p);
        break;
    default:
        func_09A62DF0_download_task();
        return -3;
    }
    func_09A61A50_download_task(D_09AA8CE0_download_task);
    func_09A62DF0_download_task();
    if (D_09AA8CBC_download_task != 0) {
        return -2;
    }
    sceKernelDcacheWritebackAll();
    *width = D_09AA8CC0_download_task;
    *height = D_09AA8CC4_download_task;
    return 0;
}
