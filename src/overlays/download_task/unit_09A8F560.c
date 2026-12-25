/* unit_09A8F560: module download_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A8F560_download_task.
 */
#include "unk_page.h"

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

extern Unk09AAE4D0 *D_09AAE4D0_download_task;
extern s32 func_09A8CA38_download_task(u16);
extern u16 func_09A8CA40_download_task(u8 *);

/* Adds one character of several bytes to the text. */
void func_09A8F560_download_task(u8 **src, Unk09AAE4D0_CCB2 *pos) {
    u8 c;
    u16 code;

    c = **src;
    code = func_09A8CA40_download_task(*src);
    do {
        D_09AAE4D0_download_task->unk1C[D_09AAE4D0_download_task->unk18] = **src;
        D_09AAE4D0_download_task->unk18++;
        (*src)++;
        c = (c & 0xFF) << 1;
    } while (c & 0x80);
    (*src)--;
    if (func_09A8CA38_download_task(code) != 0) {
        pos->unk4 += D_09AAE4D0_download_task->unk17B;
    } else {
        pos->unk4 += D_09AAE4D0_download_task->unk17A;
    }
}
