/* unit_09A96048: module download_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A96048_download_task.
 */
#include "unk_browser.h"
#include "unk_types_download_task.h"

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

extern void func_09A79298_download_task(s32, s32);
extern s8 func_088EFB18(char *, s16, s16);
extern Unk09AAD6E0 *D_09AAD6E0_download_task;
extern Unk09B895C0 D_09B895C0_download_task[];
extern Unk09AA8E68 D_09AA8E68_download_task[];

char *func_09A96048_download_task(void) {
    func_09A79298_download_task(0x16, 0x16);
    if (func_088EFB18(D_09AAD6E0_download_task->unk748, D_09B895C0_download_task[0].unk0, D_09AA8E68_download_task[0].unk4) != 0) {
        return (char *)&D_09AAD6E0_download_task->unk748;
    }
    return 0;
}
