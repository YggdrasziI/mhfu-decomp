/* unit_088676D8: 0x088676D8-0x0886789C (ULES01213)
 *
 * Bounds (hypothesis): 1 function between code still in assembly.
 */
#include "unk_models.h"
#include "unk_model.h"
#include "unk_model_size.h"

/* func_088676D8 */

typedef unsigned char u8;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

extern UnkObj_A_50_0 *func_088B89B0(char *, s32);
extern char *func_08859B44(void *, s32, s32);
extern char *func_08862710(UnkObj_A_50_0 *);
extern s32 func_088623DC(UnkObj_A_50 *, void *, UnkObj_A_50_0 *, char *);
extern void func_088642FC(UnkObj_A_80 *);
extern void func_0886789C(UnkObj_A_80 *, UnkObj_A_50_0 *, UnkObj_A_80_110 *, float, float, float);
extern void func_088640F8(UnkObj_A_80 *, char *, float, float, float);
extern void func_088641C0(UnkObj_A_80 *);
extern s32 func_08862518(UnkObj_A_70 *, UnkObj_A_70_4 *, UnkObj_A_50_0 *, u8);

s32 func_088676D8(Unk08A62C5C *arg0, UnkObj_A *arg1, s32 arg2) {
    char **ent;
    UnkObj_A_50_0 *p;
    char *a;
    float x, y, z;

    ent = &((char **)(arg0->unk80258))[(u8)((u8)arg2 << 3)];
    p = func_088B89B0(*ent, 0);
    a = func_08859B44(&arg0->unk80000, model_size(p), 0x10);
    func_088623DC(&arg1->unk50, a, p, func_08862710(p));

    p = func_088B89B0(*ent, 1);
    a = func_08859B44(&arg0->unk80000, node_count(p) * sizeof(UnkObj_A_80_110), 0x10);
    z = arg1->unk50.unk10[2];
    y = arg1->unk50.unk10[1];
    x = arg1->unk50.unk10[0];
    if (&arg1->unk80 != 0) {
        func_088642FC(&arg1->unk80);
        func_0886789C((UnkObj_A_80 *)&arg1->unk80, (UnkObj_A_50_0 *)p, (UnkObj_A_80_110 *)a, x, y, z);
        func_088640F8(&arg1->unk80, 0, 1.0f, 1.0f, 1.0f);
        func_088641C0(&arg1->unk80);
    }

    p = func_088B89B0(*ent, 2);
    func_08862518(&arg1->unk70, (UnkObj_A_70_4 *)func_08859B44(&arg0->unk80000, p->unk8 << 5, 0x10), (UnkObj_A_50_0 *)p, 0);
    return 1;
}
