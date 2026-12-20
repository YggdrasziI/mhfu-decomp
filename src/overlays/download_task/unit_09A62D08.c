/* unit_09A62D08: module download_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A62D08_download_task.
 */
typedef short s16;
typedef int s32;

extern s32 D_09AA8988_download_task;
extern char *D_09AA898C_download_task;
extern s32 D_09AA8990_download_task;
extern char *D_09AA8994_download_task;
extern s32 D_09AA8998_download_task;
extern s16 D_09AA899C_download_task;
extern s16 D_09AA899E_download_task;
extern char D_09AA89B0_download_task[];
extern char D_09B795C0_download_task[];
extern void func_088AD1EC(s32 *);

void func_09A62D08_download_task(s32 arg0, s32 arg1) {
    D_09AA8988_download_task = 0x10;
    D_09AA898C_download_task = D_09B795C0_download_task;
    D_09AA8990_download_task = 0x10000;
    D_09AA8994_download_task = D_09AA89B0_download_task;
    D_09AA8998_download_task = 0x40;
    D_09AA899C_download_task = 0;
    D_09AA899E_download_task = 2;
    func_088AD1EC(&D_09AA8988_download_task);
}
