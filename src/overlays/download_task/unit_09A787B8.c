/* unit_09A787B8: module download_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A787B8_download_task.
 */
typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef float f32;

extern char *D_09AAD6E0_download_task;
#define G D_09AAD6E0_download_task
extern void memset(void *, s32, s32);
extern int func_0880ED70(char *, char *);
extern void func_09A94128_download_task(char *, char *);

void func_09A787B8_download_task(char *str) {
    memset(G + 0x42, 0, 0x100);
    func_0880ED70(G + 0x42, str);
    func_09A94128_download_task(G + 0x854, G + 0x42);
}
