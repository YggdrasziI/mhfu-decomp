/* unit_09A88768: module download_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A88768_download_task.
 */
typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

extern void func_09A905F8_download_task(char *);

s32 func_09A88768_download_task(char *arg0, char *buf) {
    func_09A905F8_download_task(buf);
    return 0;
}
