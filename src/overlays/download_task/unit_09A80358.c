/* unit_09A80358: module download_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A80358_download_task.
 */
typedef signed int s32;
typedef unsigned char u8;
typedef float f32;

typedef struct Panel {
    char pad00[0x24];
    f32 x;
    f32 y;
    char pad2C[0x4];
    f32 w;
    f32 h;
} Panel;

extern void func_09A7A790_download_task(f32, f32, f32, f32);
extern char *func_09A93D80_download_task(s32, s32);
extern void func_09A7B628_download_task(s32, s32, s32, s32, char **, f32, f32);
extern void func_09A7E430_download_task(Panel *);
extern void func_09A79198_download_task(void);
extern u8 *D_09AAD6E8_download_task;

void func_09A80358_download_task(Panel *p) {
    func_09A7A790_download_task(p->x, p->y, p->x + p->w, p->y + p->h);
    func_09A7B628_download_task(13, -1, 0, 17, (char **)func_09A93D80_download_task(7, 24), 0.0f, 51.0f + p->y);
    if (D_09AAD6E8_download_task[1] == 24) {
        func_09A7E430_download_task(p);
    }
    func_09A79198_download_task();
}
