/* unit_09A67E20: module download_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A67E20_download_task.
 */
#include "unk_types_download_task.h"

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

extern Unk09AA8F18 D_09AA9140_download_task;
extern s8 D_09AA8F11_download_task;
extern void func_09A940F8_download_task(char *, char *);
extern void func_09A65AC8_download_task(Unk09AA8F18 *, s8, Unk09A65AC8_2 *, char *);
extern Unk09AA8F18 *func_09A65EE8_download_task(char *);
extern void memset(void *, s32, s32);

void func_09A67E20_download_task(Unk09AA8F18 *e, Unk09AA8F18 *c, Unk09A68228_r *out) {
    Unk09AA8F18 *n;

    if (c->unk104 == 3) {
        c->unk110.unk0_i = e->unk124;
        c->unk108 = e->unk108;
        if (e->unk120 != 0 && *(s8 *)e->unk120 != 0) {
            func_09A940F8_download_task(c->unk4, e->unk120);
        }
    }
    func_09A65AC8_download_task(&D_09AA9140_download_task, e->unk10C.unk0_b.unk0, &c->unk108, c->unk4);
    n = func_09A65EE8_download_task(c->unk4);
    if (e->unk10C.unk0_b.unk0 == 3) {
        memset(&n->unk10C, 0, 0x100);
    }
    D_09AA8F11_download_task = e->unk10C.unk0_b.unk0 == 6;
    c->unk104 = 5;
    out->unk0 = c->unk10C.unk0;
    out->unk4 = e->unk128;
    out->unk6 = 0;
    out->unk8 = 0;
    out->unkC = c->unk110.unk0_i;
}
