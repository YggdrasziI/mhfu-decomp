/* unit_09A67F18: module download_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A67F18_download_task.
 */
#include "unk_types_download_task.h"
#include "unk_download.h"

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

extern s32 func_09A671F0_download_task(Unk09AA8F18 *);
extern void func_09A65E50_download_task(Unk09AA8F18 *);

void func_09A67F18_download_task(Unk09AA8F18 *e, Unk09AA8F18 *c, Unk09A68228_r *out) {
    if (c->unk104 == 3) {
        c->unk10C.unk0 = e->unk11C;
        c->unk110.unk0_i = e->unk124;
        c->unk108 = e->unk108;
        e->unk128 = func_09A671F0_download_task(c);
        if (e->unk128 != 0) {
            out->unk0 = 0;
            out->unk4 = e->unk128;
            func_09A65E50_download_task(c);
            return;
        }
    } else {
        c->unk108 = e->unk108;
    }
    c->unk104 = 5;
    out->unk0 = (char *)&c->unk114;
    out->unk4 = e->unk128;
    out->unk6 = ((u16 *)&c->unk118)[0];
    out->unk8 = ((u16 *)&c->unk118)[1];
    out->unkC = c->unk110.unk0_i;
}
