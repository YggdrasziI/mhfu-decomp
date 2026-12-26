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
extern UnkObj_A_80_110 *func_08859B44(void *, s32, s32);
extern char *func_08862710(UnkObj_A_50_0 *);
extern s32 func_088623DC(UnkObj_A_50 *, UnkObj_A_80_110 *, UnkObj_A_50_0 *, void *);
extern void func_088642FC(UnkObj_A_80 *);
extern void func_0886789C(char *, char *, UnkObj_A_80_110 *, float, float, float);
extern void func_088640F8(UnkObj_A_80 *, char *, float, float, float);
extern void func_088641C0(UnkObj_A_80 *);
extern s32 func_08862518(UnkObj_A_70 *, UnkObj_A_80_110 *, char *, u8);

void func_08867B34(Unk08A62C5C *a0, char *a1, u8 a2)
{
    char **slot;
    char *p;
    UnkObj_A_80_110 *r;
    s32 n;
    float x, y, z;

    slot = &((char **)(a0->unk80258))[(u8)(a2 + 8)];
    p = func_088B89B0(*slot, 0);
    n = *(u16 *)(p + 0x1C);
    r = func_08859B44(&a0->unk80000, (s32)((char *)(func_088627AC((UnkObj_A_50_0 *)p) * 16) + n * 8), 16);
    func_088623DC((UnkObj_A_50 *)(a1 + 0x50), r, (UnkObj_A_50_0 *)p, func_08862710((UnkObj_A_50_0 *)p));

    p = func_088B89B0(*slot, 1);
    n = *(s32 *)(p + 4);
    if (*(s32 *)p & 0x80000000) {
        n--;
    }
    r = func_08859B44(&a0->unk80000, n * 0x250, 16);
    z = *(float *)(a1 + 0x68);
    y = *(float *)(a1 + 0x64);
    x = *(float *)(a1 + 0x60);
    if (a1 + 0x80 != 0) {
        func_088642FC((UnkObj_A_80 *)(a1 + 0x80));
        func_0886789C((a1 + 0x80), p, r, x, y, z);
        func_088640F8((UnkObj_A_80 *)(a1 + 0x80), 0, 1.0f, 1.0f, 1.0f);
        func_088641C0((UnkObj_A_80 *)(a1 + 0x80));
    }

    p = func_088B89B0(*slot, 2);
    r = func_08859B44(&a0->unk80000, 0x40, 16);
    func_08862518((UnkObj_A_70 *)(a1 + 0x70), r, p, 0);
    func_08862518((UnkObj_A_70 *)(a1 + 0x70), r, *(char **)((char *)a0 + 0x80274), 1);
}
