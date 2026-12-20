/* unit_09A815A8: module download_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A815A8_download_task.
 */
typedef unsigned char u8;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

extern char D_09A9DE20_download_task[];

extern u32 func_0880EDF8(char *);
extern void func_09A82570_download_task(s32, s32);
extern s32 func_09A6D568_download_task(u8, u8, u16, u16, u16, u16, u32, u8, u8, u8, char *, char *,
                                       char *);

void func_09A815A8_download_task(u16 x0, u16 y0, u16 x1, u16 y1, char *title, char *text, u16 max,
                                u8 kind) {
    func_09A82570_download_task(x1, y1);
    if (kind > 0 && kind < 4 && max > 16) {
        max = 16;
    }
    if (max < func_0880EDF8(text)) {
        text = D_09A9DE20_download_task;
    }
    if (max > 0xFF) {
        max = 0xFF;
    }
    func_09A6D568_download_task(6, 1, x0, y0, x1, y1, 0xFF000001, 16,
                                kind, max, title, text, D_09A9DE20_download_task);
}
