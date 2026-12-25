/* unit_09A8BE88: module download_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A8BE88_download_task.
 */
#include "unk_page.h"

typedef signed char s8;
typedef unsigned char u8;
typedef unsigned short u16;
typedef int s32;

extern Unk09AAE4D0 *D_09AAE4D0_download_task;
void func_09A90648_download_task(char *, char *);
s32 func_09A91F48_download_task(char *, char *, u8);
void func_09A90710_download_task(void);
s32 func_09A90880_download_task(u8);
void func_09A8CAC0_download_task(s32);
s32 func_09A8C040_download_task(char *, char *);

s32 func_09A8BE88_download_task(char *tag, char *out) {
    func_09A90648_download_task(tag, out);
    if (func_09A91F48_download_task(tag, out, 3) < 0) {
        return -1;
    }
    D_09AAE4D0_download_task->unk4 = 0;
    *out = 0;
    func_09A90710_download_task();
    if (func_09A90880_download_task(3) < 0) {
        return -1;
    }
    D_09AAE4D0_download_task->unk20A8[D_09AAE4D0_download_task->unkCC8C].unk53 = 1;
    func_09A8CAC0_download_task(1);
    func_09A8C040_download_task(tag, out);
    return 0;
}
