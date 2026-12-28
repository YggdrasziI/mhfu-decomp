/* unit_09A67820: module download_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A67820_download_task.
 */
#include "unk_download.h"

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

extern s32 func_09A94A60_download_task(char *);

void func_09A67820_download_task(Unk09AACBE0 *job, char *name, char *buf, s32 size, char *ref, s32 post, char *data, s32 flag) {
    job->unk0 = 1;
    job->unk4 = name;
    job->unk8 = (unsigned char *) buf;
    job->unkC = size;
    if (ref == 0) {
        job->unk10 = 0;
    } else {
        switch (func_09A94A60_download_task(ref)) {
        case 2:
        case 3:
            job->unk10 = ref;
            break;
        case 1:
        case 4:
        case 5:
        default:
            job->unk10 = 0;
            break;
        }
    }
    if (post != 0) {
        job->unk14 = 2;
        job->unk18 = data;
    } else {
        job->unk14 = 1;
        job->unk18 = 0;
    }
    job->unk1C = flag;
    job->unk1D = 0;
}
