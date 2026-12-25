/* unit_09A89B30: module download_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A89B30_download_task.
 */
#include "unk_page.h"

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

extern Unk09AAE4D0 *D_09AAE4D0_download_task;
extern char D_09A9FC30_download_task[];
extern char D_09A9FC38_download_task[];
extern int strcpy(char *, char *);
extern void func_09A8E710_download_task(void);

s32 func_09A89B30_download_task(char **cur, char *text)
{
    if (D_09AAE4D0_download_task->unk9D8.unk1.unk40A == 0) {
        if (D_09AAE4D0_download_task->unk9D8.unk1.unk204 == 2) {
            strcpy(D_09AAE4D0_download_task->unk9D8.unk1.unk100, D_09A9FC30_download_task);
        } else if (D_09AAE4D0_download_task->unk9D8.unk1.unk204 == 3) {
            strcpy(D_09AAE4D0_download_task->unk9D8.unk1.unk100, D_09A9FC38_download_task);
        }
    }
    func_09A8E710_download_task();
    return 0;
}
