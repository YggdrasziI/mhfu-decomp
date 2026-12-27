/* unit_09A67FF0: module download_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A67FF0_download_task.
 */
#include "unk_types_download_task.h"

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

void func_09A67FF0_download_task(Unk09AA8F18 *e, Unk09AA8F18 *c, Unk09A68228_r *out) {
    if (c->unk104 == 3) {
        c->unk110.unk0_i = e->unk124;
    }
    c->unk104 = 5;
    out->unk0 = c->unk10C.unk0;
    out->unk4 = e->unk128;
    out->unk6 = 0;
    out->unk8 = 0;
    out->unkC = c->unk110.unk0_i;
}
