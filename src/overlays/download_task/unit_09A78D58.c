/* unit_09A78D58: module download_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A78D58_download_task.
 */
#include "unk_download.h"
#include "unk_browser.h"

typedef unsigned char u8;
typedef int s32;
typedef unsigned int u32;

extern char D_09A9DD00_download_task[];
extern Unk09AAD6E0 *D_09AAD6E0_download_task;
extern Unk09AAD6E8 *D_09AAD6E8_download_task;
extern s32 sceIoDevctl(char *, s32, s32, s32, s32 *, s32);
extern void func_09A97748_download_task(s32, s32 *);

s32 func_09A78D58_download_task(void) {
    s32 err;
    s32 out;
    s32 res;
    s32 ret;

    res = sceIoDevctl(D_09A9DD00_download_task, 0x2425823, 0, 0, &out, 4);
    res = (res < 0) ? res : (out == 1);
    err = res;
    if (res != 1) {
        if (res != 0x80010013) {
            if (res != 0) {
                return 0;
            }
        }
        func_09A97748_download_task(0x26, &err);
        if (err == 0) {
            return 0;
        }
        D_09AAD6E8_download_task->unk1 = 0x24;
        ((char *)D_09AAD6E0_download_task)[0x740] = 0x1D;
        return 1;
    }
    return 0;
}
