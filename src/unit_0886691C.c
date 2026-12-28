/* unit_0886691C: 0x0886691C-0x088669F4 (ULES01213)
 *
 * Bounds (hypothesis): 1 function between code still in assembly.
 */
#include "unk_models.h"

/* func_0886691C: copies 0x30 (type, value) entries into arg0 and resolves
 * the value of each type-2 entry through func_08866BD4. */

typedef unsigned char u8;
typedef int s32;

extern char *func_08866BD4(Unk08A62C5C *, s32);

void func_0886691C(Unk08A62C5C *arg0, Unk08A62C5C_800A8 *arg1) {
    s32 i;
    char *p4;
    Unk08A62C5C *p8;

    for (i = 0, p4 = (char *)arg0, p8 = arg0; i < 0x30; i++) {
        switch (arg1->unk0) {
        case 0:
            break;
        case 2:
            if (arg1->unk4 != -1) {
                ((Unk08A62C5C *) p4)->unk80258[0] = func_08866BD4(arg0, arg1->unk4);
                ((Unk08A62C5C *) p4)->unk80318[0] = arg1->unk4;
            }
            p8->unk800A8[0].unk0 = arg1->unk0;
            p8->unk800A8[0].unk4 = arg1->unk4;
            break;
        }
        p4 += 4;
        (char *)p8 += 8;
        arg1++;
    }
}
