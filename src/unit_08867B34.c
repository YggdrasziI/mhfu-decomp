/* unit_08867B34: 0x08867B34-0x08867D10 (ULES01213)
 *
 * Bounds (hypothesis): 1 function between code still in assembly.
 */
#include "unk_models.h"
#include "unk_model.h"

/* func_08867B34 */
typedef int s32;
typedef unsigned int u32;
typedef unsigned char u8;
typedef unsigned short u16;

extern char *func_088B89B0(char *, s32);
extern s32 func_088627AC(UnkObj_A_50_0 *);
extern char *func_08859B44(void *, s32, s32);
extern char *func_08862710(UnkObj_A_50_0 *);
extern s32 func_088623DC(UnkObj_A_50 *, void *, UnkObj_A_50_0 *, char *);
extern void func_088642FC(UnkObj_A_80 *);
extern void func_0886789C(char *, char *, char *, float, float, float);
extern void func_088640F8(UnkObj_A_80 *, char *, float, float, float);
extern void func_088641C0(UnkObj_A_80 *);
extern s32 func_08862518(UnkObj_A_70 *, UnkObj_A_70_4 *, UnkObj_A_50_0 *, u8);

void func_08867B34(Unk08A62C5C *a0, UnkObj_A *a1, u8 a2)
{
    char **slot;
    char *p;
    char *r;
    s32 n;
    float x, y, z;

    slot = &((char **)(a0->unk80258))[(u8)(a2 + 8)];
    p = func_088B89B0(*slot, 0);
    n = *(u16 *)(p + 0x1C);
    r = func_08859B44(&a0->unk80000, (s32)((char *)(func_088627AC((UnkObj_A_50_0 *)p) * 16) + n * 8), 16);
    func_088623DC(&a1->unk50, r, (UnkObj_A_50_0 *)p, func_08862710((UnkObj_A_50_0 *)p));

    p = func_088B89B0(*slot, 1);
    n = *(s32 *)(p + 4);
    if (*(s32 *)p & 0x80000000) {
        n--;
    }
    r = func_08859B44(&a0->unk80000, n * 0x250, 16);
    z = a1->unk50.unk10[2];
    y = a1->unk50.unk10[1];
    x = a1->unk50.unk10[0];
    if (&a1->unk80 != 0) {
        func_088642FC(&a1->unk80);
        func_0886789C((char *)&a1->unk80, p, r, x, y, z);
        func_088640F8(&a1->unk80, 0, 1.0f, 1.0f, 1.0f);
        func_088641C0(&a1->unk80);
    }

    p = func_088B89B0(*slot, 2);
    r = func_08859B44(&a0->unk80000, 0x40, 16);
    func_08862518(&a1->unk70, (UnkObj_A_70_4 *)r, (UnkObj_A_50_0 *)p, 0);
    func_08862518(&a1->unk70, (UnkObj_A_70_4 *)r, (UnkObj_A_50_0 *)((char *)a0->unk80258[7]), 1);
}
