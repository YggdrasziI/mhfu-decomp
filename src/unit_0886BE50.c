/* unit_0886BE50: 0x0886BE50-0x0886BEA4 (ULES01213)
 *
 * Bounds (hypothesis): 1 function between code still in assembly.
 */
#include "unk_quest.h"

/* func_0886BE50: copies two 8-byte entries when their first word is set. */

typedef signed char s8;
typedef unsigned short u16;
typedef int s32;

void func_0886BE50(Unk08A62C7C *p)
{
    Unk08A62C7C_74C *dst;
    Unk08A62C7C_74C *src;
    s32 i;

    dst = p->unk74C;
    src = p->unk4C->unk28;
    for (i = 0; i < 2; i++, dst++, src++) {
        if (src->unk0 != 0) {
            dst->unk0 = src->unk0;
            dst->unk4 = src->unk4;
            dst->unk6 = src->unk6;
            dst->unk7 = i + 1;
        }
    }
}
