/* unit_09A95F88: module download_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A95F88_download_task.
 */
typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

extern u32 func_0880EDF8(char *);
extern int func_0880ED70(char *, char *);
extern s32 func_088EF9C8(s32, u8, u16, char *);
extern char *D_09AAD6E0_download_task;
extern char D_09AA7FB0_download_task[]; /* "" */

s32 func_09A95F88_download_task(char *text, s16 max, s32 mode) {
    if ((u32)max > 0xFF) {
        max = 0xFF;
    }
    if (func_0880EDF8(text) > 0xFF) {
        func_0880ED70(D_09AAD6E0_download_task + 0x748, D_09AA7FB0_download_task);
    } else {
        func_0880ED70(D_09AAD6E0_download_task + 0x748, text);
    }
    if ((*(u16 *)(D_09AAD6E0_download_task + 0x20) & 1) == 0) {
        mode = 4;
    }
    return func_088EF9C8(0, mode, max, text);
}
