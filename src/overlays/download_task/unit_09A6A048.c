/* unit_09A6A048: module download_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A6A048_download_task.
 */
#include "unk_download.h"

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef int s32;
typedef unsigned int u32;

extern char D_09A9D8E8_download_task[];

extern char *func_09A940F8_download_task(char *, char *);
extern char *func_09A94688_download_task(char *, char *);

s32 func_09A6A048_download_task(s32 request, s32 status, s32 method, char *url, Unk09AACBE0 **arg) {
    char buf[0x100];
    Unk09AACBE0 *job = *arg;

    func_09A940F8_download_task(buf, url);
    if (job->unk2E[0] != 0) {
        if (func_09A94688_download_task(job->unk2E, buf) == 0) {
            func_09A940F8_download_task(buf, D_09A9D8E8_download_task);
        }
    } else {
        if (func_09A94688_download_task(job->unk4, buf) == 0) {
            func_09A940F8_download_task(buf, D_09A9D8E8_download_task);
        }
    }
    func_09A940F8_download_task(job->unk2E, buf);
    return 0;
}
