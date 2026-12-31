/* unit_09A960B8: module download_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A960B8_download_task.
 */

#include "unk_types_download_task.h"

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

/* Pad state of the page browser. */
extern Unk09B895C0 D_09B895C0_download_task[];
extern Unk09AA8E68 D_09AA8E68_download_task[];

void func_09A960B8_download_task(void) {
    s32 i = 0;
    Unk09AA8E68 *in = D_09AA8E68_download_task;
    Unk09B895C0 *out = D_09B895C0_download_task;
    s16 x = D_09AA8E68_download_task[0].unkC;
    s16 y = D_09AA8E68_download_task[0].unkE;

    for (; i < 2; i++, in++, out++) {
        out->unk0 = in->unk0;
        out->unk2 = in->unk2;
        out->unk4 = in->unk4;
        out->unk6 = in->unk6;
        if (x < -0x7E || x > 0x7E || y < -0x7E || y > 0x7E) {
            out->unk8 = 3;
        } else if (x < -0x5A || x > 0x5A || y < -0x5A || y > 0x5A) {
            out->unk8 = 2;
        } else if (x < -0x28 || x > 0x28 || y < -0x28 || y > 0x28) {
            out->unk8 = 1;
        } else {
            out->unk8 = 0;
        }
        D_09B895C0_download_task[0].unkA = x;
        D_09B895C0_download_task[0].unkB = y;
    }
}
