/* unit_09A95B30: module download_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A95B30_download_task.
 */
typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

extern int func_0880E8F0(char *, char *, ...);
extern u32 func_0880EDF8(char *);
extern int func_0880D9EC(char *, ...);
extern int func_0880EB4C(char *, char *);
extern s32 D_09AAE4F0_download_task;
extern char D_09AA7EA0_download_task[]; /* "?lang=%d" */
extern char D_09AA7EB0_download_task[]; /* "ptu:%d, tmp:%d\n" */

/* Adds the language to a URL; returns 0 if it does not fit in 0x100 bytes. */
s32 func_09A95B30_download_task(char *url) {
    char buf[0x100];
    u32 room;

    func_0880E8F0(buf, D_09AA7EA0_download_task, D_09AAE4F0_download_task);
    room = 0x100 - func_0880EDF8(url);
    if (room < func_0880EDF8(buf) + 1) {
        return 0;
    }
    func_0880D9EC(D_09AA7EB0_download_task, func_0880EDF8(url), func_0880EDF8(buf));
    func_0880EB4C(url, buf);
    return 1;
}
