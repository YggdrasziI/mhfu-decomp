/* unit_09A6AF80: module download_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A6AF80_download_task.
 */
#include "unk_download.h"

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

extern s32 sceHttpDeleteRequest(s32);
extern s32 sceHttpDeleteConnection(s32);
extern s32 sceHttpDeleteTemplate(s32);

void func_09A6AF80_download_task(Unk09AACBE0 *arg0) {
    sceHttpDeleteRequest(arg0->unk144);
    sceHttpDeleteConnection(arg0->unk140);
    sceHttpDeleteTemplate(arg0->unk13C);
    arg0->unk134 = 12;
}
