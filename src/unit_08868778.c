/* unit_08868778: 0x08868778-0x088688C8 (ULES01213)
 *
 * Bounds (hypothesis): 1 function between code still in assembly.
 */
#include "unk_models.h"
#include "unk_classes.h"

/* func_08868778: frees and clears three blocks of a1, each picked by a1[0x10F1] < 5. */
typedef unsigned char u8;
typedef int s32;

extern void func_08859C40(void *, char *);
extern void memset(void *, s32, s32);

static inline UnkObj_A_50 *sel_50(Unk089BAFB8 *p)
{
    return p->unk10F1 < 5 ? &p->unk50 : &p->unkF60;
}

static inline UnkObj_A_80 *sel_80(Unk089BAFB8 *p)
{
    return p->unk10F1 < 5 ? &p->unk80 : &p->unkF80;
}

static inline UnkObj_A_70 *sel_70(Unk089BAFB8 *p)
{
    return p->unk10F1 < 5 ? &p->unk70 : &p->unk10C0;
}

void func_08868778(Unk08A62C5C *a0, Unk089BAFB8 *a1)
{
    if (sel_50(a1)->unk8 != 0) {
        func_08859C40(&a0->unk80000, (char *)sel_50(a1)->unk8);
    }
    memset(sel_50(a1), 0, sizeof(UnkObj_A_50));
    if (sel_80(a1)->unk110[0] != 0) {
        func_08859C40(&a0->unk80000, (char *)sel_80(a1)->unk110[0]);
    }
    memset(sel_80(a1), 0, sizeof(UnkObj_A_80));
    if (sel_70(a1)->unk4 != 0) {
        func_08859C40(&a0->unk80000, (char *)sel_70(a1)->unk4);
    }
    memset(sel_70(a1), 0, sizeof(UnkObj_A_70));
}
