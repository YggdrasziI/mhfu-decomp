/* unit_0886678C: 0x0886678C-0x08866864 (ULES01213)
 *
 * Bounds (hypothesis): 1 function between code still in assembly.
 */
#include "unk_models.h"

/* func_0886678C: copies 48 (type, value) entries into tables at +0x800A8. */

typedef int s32;
typedef unsigned char u8;

extern s32 func_08866B5C(Unk08A62C5C *, s32);

#pragma optimize_for_size off
void func_0886678C(Unk08A62C5C *arg0, Unk08A62C5C_800A8 *e) {
    s32 i;

    for (i = 0; i < 48; i++, e++) {
        switch (e->unk0) {
        case 0:
            break;
        case 1:
            if (e->unk4 != -1) {
                arg0->unk80258[i] = func_08866B5C(arg0, e->unk4);
                arg0->unk80318[i] = e->unk4;
            }
            arg0->unk800A8[i].unk0 = e->unk0;
            arg0->unk800A8[i].unk4 = e->unk4;
            break;
        }
    }
}
