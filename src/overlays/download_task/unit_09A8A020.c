/* unit_09A8A020: module download_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A8A020_download_task.
 */
#include "unk_page.h"

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

extern Unk09AAE4D0 *D_09AAE4D0_download_task;
extern u32 strlen(char *);
extern void func_09A8FE98_download_task(char *, u8);

s32 func_09A8A020_download_task(char **src, char *text) {
    u32 n;
    u8 *t = (u8 *)text;

    n = strlen(text);
    if (n != 0 && t[n - 1] == ' ') {
        do {
            t[n - 1] = 0;
            n--;
        } while (n != 0 && t[n - 1] == ' ');
    }
    func_09A8FE98_download_task(text, 0);
    D_09AAE4D0_download_task->unk180 = 0;
    return 0;
}
