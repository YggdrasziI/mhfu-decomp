/* unit_08868498: 0x08868498-0x08868678 (ULES01213)
 *
 * Bounds (hypothesis): 1 function between code still in assembly.
 */
#include "unk_models.h"
#include "unk_objects.h"

typedef unsigned char u8;
typedef int s32;

extern void func_08859C40(void *, char *);
extern void memset(void *, s32, s32);

static inline char *func_A(Unk088CE05C *p, u8 i)
{
    if (i == 0) {
        return (char *)&p->unk50;
    }
    return (char *)&p->unk830[i - 1];
}

static inline char *func_B(Unk088CE05C *p, u8 i)
{
    if (i == 0) {
        return (char *)&p->unk80;
    }
    return (char *)&p->unk8D0[i - 1];
}

static inline char *func_C(Unk088CE05C *p, u8 i)
{
    if (i == 0) {
        return (char *)&p->unk70;
    }
    return (char *)&p->unkF10[i - 1];
}

void func_08868498(Unk08A62C5C *a0, Unk088CE05C *a1)
{
    s32 i;

    for (i = 0; i < 6; i++) {
        u8 k = i;
        if (*(s32 *)&((UnkObj_A_50 *)func_A(a1, k))->unk8 != 0) {
            func_08859C40(&a0->unk80000, *(char **)&((UnkObj_A_50 *)func_A(a1, k))->unk8);
        }
        memset(func_A(a1, k), 0, sizeof(UnkObj_A_50));
        if (*(s32 *)&((UnkObj_A_80 *)func_B(a1, k))->unk110 != 0) {
            func_08859C40(&a0->unk80000, *(char **)&((UnkObj_A_80 *)func_B(a1, k))->unk110);
        }
        memset(func_B(a1, k), 0, sizeof(UnkObj_A_80));
        if (*(s32 *)&((UnkObj_A_70 *)func_C(a1, k))->unk4 != 0) {
            func_08859C40(&a0->unk80000, *(char **)&((UnkObj_A_70 *)func_C(a1, k))->unk4);
        }
        memset(func_C(a1, k), 0, sizeof(UnkObj_A_70));
    }
}
