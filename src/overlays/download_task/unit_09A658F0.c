/* unit_09A658F0: module download_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A658F0_download_task.
 */
typedef signed char s8;
typedef unsigned char u8;
typedef unsigned short u16;
typedef int s32;

extern char D_09AA8F18_download_task;
extern void func_09A65860_download_task(void *, void *);

void func_09A658F0_download_task(char *e) {
    func_09A65860_download_task(&D_09AA8F18_download_task, e);
    *(u8 *)(e + 0x10C) = 0;
    *(u8 *)(e + 0x10D) = 0;
    *(s32 *)(e + 0x110) = 0;
    *(s32 *)(e + 0x114) = 0;
    *(s32 *)(e + 0x11C) = 0;
    *(s32 *)(e + 0x124) = 0;
    *(s32 *)(e + 0x12C) = 0;
    *(u8 *)(e + 0x128) = 0;
}
