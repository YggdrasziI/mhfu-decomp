/* unit_0886A4CC: 0x0886A4CC-0x0886A524 (ULES01213)
 *
 * Bounds (hypothesis): 1 function between code still in assembly.
 */

/* func_0886A4CC: appends an entry pointer to the i-th 44-byte list of a
 * table at +0x768 (5 entries each, count byte at +0x1E of the list),
 * copying two of the entry's fields into per-list byte arrays. */

#include "unk_quest.h"

typedef signed char s8;
typedef short s16;

void func_0886A4CC(Unk08A62C7C *p, int i, Unk08A62C7C_768_0 *item)
{
    p->unk768[i].unk0[p->unk768[i].unk1E] = item;
    p->unk768[i].unk19[p->unk768[i].unk1E] = item->unk4;
    p->unk768[i].unk14[p->unk768[i].unk1E] = item->unk0;
    p->unk768[i].unk1E++;
}
