/* unit_09A94050: module download_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A94050_download_task.
 */
typedef short s16;
typedef int s32;

extern s32 D_09B895E0_download_task;
extern char *D_09B895E4_download_task;
extern s32 D_09B895E8_download_task;
extern char *D_09B895EC_download_task;
extern s32 D_09B895F0_download_task;
extern s16 D_09B895F4_download_task;
extern s16 D_09B895F6_download_task;
extern char D_09B89608_download_task[];
extern char D_09AF95C0_download_task[];
extern void func_088AD1EC(s32 *);

void func_09A94050_download_task(void) {
    D_09B895E0_download_task = 0x10;
    D_09B895E4_download_task = D_09AF95C0_download_task;
    D_09B895E8_download_task = 0x80000;
    D_09B895EC_download_task = D_09B89608_download_task;
    D_09B895F0_download_task = 0x400;
    D_09B895F4_download_task = 1;
    D_09B895F6_download_task = 1;
    func_088AD1EC(&D_09B895E0_download_task);
}
