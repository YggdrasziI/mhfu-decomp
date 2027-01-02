/* unit_09A69B10: module download_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A69B10_download_task.
 */
#include "unk_browser_services.h"

typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

extern void func_09A97748_download_task(s32, void *);

void *func_09A69B10_download_task(s32 size) {
    AllocArg req;

    req.size = size;
    func_09A97748_download_task(2, &req);
    return req.ptr;
}
