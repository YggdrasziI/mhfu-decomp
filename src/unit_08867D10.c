/* unit_08867D10: 0x08867D10-0x08867EC8 (ULES01213)
 *
 * Bounds (hypothesis): 1 function between code still in assembly.
 */

/* func_08867D10 */
#include "unk_models.h"
#include "unk_model.h"
#include "unk_model_size.h"
#include "unk_classes.h"

typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;

extern UnkObj_A_50_0 *func_088B89B0(char *, s32);
extern void *func_08859B44(void *, s32, s32);
extern char *func_08862710(UnkObj_A_50_0 *);
extern s32 func_088623DC(UnkObj_A_50 *, void *, UnkObj_A_50_0 *, char *);
extern void func_088642FC(UnkObj_A_80 *);
extern void func_0886789C(UnkObj_A_80 *, UnkObj_A_50_0 *, UnkObj_A_80_110 *, float, float, float);
extern void func_088640F8(UnkObj_A_80 *, char *, float, float, float);
extern void func_088641C0(UnkObj_A_80 *);
extern s32 func_08862518(UnkObj_A_70 *, UnkObj_A_70_4 *, UnkObj_A_50_0 *, u8);

void func_08867D10(Unk08A62C5C *a0, Unk089BAFB8 *a1)
{
    UnkObj_A_50_0 *p;
    float x, y, z;

    {
        s32 h;
        char *r;
        p = func_088B89B0(a0->unk80258[14], 0);
        r = func_08859B44(&a0->unk80000, model_size(p), 0x10);
        func_088623DC(&a1->unkF60, r, p, func_08862710(p));
    }

    {
        char *r;
        UnkObj_A_80 *m;
        p = func_088B89B0(a0->unk80258[14], 1);
        r = func_08859B44(&a0->unk80000, node_count(p) * sizeof(UnkObj_A_80_110), 0x10);
        z = a1->unkF60.unk10[2];
        y = a1->unkF60.unk10[1];
        x = a1->unkF60.unk10[0];
        m = &a1->unkF80;
        if (m != 0) {
            func_088642FC(m);
            func_0886789C((UnkObj_A_80 *)m, (UnkObj_A_50_0 *)p, (UnkObj_A_80_110 *)r, x, y, z);
            func_088640F8(m, 0, 1.0f, 1.0f, 1.0f);
            func_088641C0(m);
        }
    }

    p = func_088B89B0(a0->unk80258[14], 2);
    func_08862518(&a1->unk10C0, func_08859B44(&a0->unk80000, p->unk8 << 5, 0x10), p, 0);
}
