/* unit_09A8FE10: module download_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A8FE10_download_task.
 */
#include "unk_page.h"

typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

extern Unk09AAE4D0 *D_09AAE4D0_download_task;
extern u8 D_09A9F860_download_task[];
extern s32 strlen(char *);

void func_09A8FE10_download_task(u8 *s) {
    s32 n = strlen((char *)s) - 1;

    while ((s[n] == 9 || s[n] == ' ') && n >= 0) {
        if (n != 0 && (D_09A9F860_download_task[s[n - 1]] & 1)) {
            return;
        }
        s[n] = 0;
        n--;
    }
}
