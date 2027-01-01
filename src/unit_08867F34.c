/* unit_08867F34: 0x08867F34-0x08868234 (ULES01213)
 *
 * Bounds (hypothesis): 1 function between code still in assembly.
 */
#include "unk_models.h"
#include "unk_model_size.h"
#include "unk_objects.h"

/* func_08867F34 (ULES01213)
 *
 * Needs the speed setting: with the size setting the saved registers of
 * the two byte arguments, the slot pointer and the index are permuted.
 */

typedef unsigned char u8;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

extern UnkObj_A_50_0 *func_088B89B0(char *, s32);
extern char *func_08859B44(void *, s32, s32);
extern char *func_08866B8C(Unk08A62C5C *, s32, s32);
extern s32 func_0886271C(UnkObj_A_50_0 *);
extern char *func_08862710(UnkObj_A_50_0 *);
extern s32 func_088623DC(UnkObj_A_50 *, void *, UnkObj_A_50_0 *, char *);
extern void func_088642FC(UnkObj_A_80 *);
extern void func_0886789C(UnkObj_A_80 *, UnkObj_A_50_0 *, UnkObj_A_80_110 *, float, float, float);
extern void func_088640F8(UnkObj_A_80 *, char *, float, float, float);
extern void func_088641C0(UnkObj_A_80 *);
extern s32 func_08862518(UnkObj_A_70 *, UnkObj_A_70_4 *, UnkObj_A_50_0 *, u8);
extern s32 sceDmacMemcpy(void *, void *, s32);
extern void sceKernelDcacheWritebackInvalidateAll(void);

s32 func_08867F34(Unk08A62C5C *arg0, Unk088CE05C *arg1, u8 arg2, u8 arg3) {
    u8 idx;
    char **slot;
    UnkObj_A_50_0 *r;
    s32 size;
    char *a;
    char *dst;
    UnkObj_A_80 *model;
    float x;
    float y;
    float z;

    idx = arg3 + arg2 * 8;
    slot = &((char **)(arg0->unk80258))[idx];
    r = func_088B89B0((char *)*slot, 0);
    a = (char *)func_08859B44(&arg0->unk80000, model_size(r), 16);
    if (((u8 (*)[8])(&arg0->unk800A8))[idx][0] == 1) {
        dst = (char *)func_08866B8C(arg0, arg2, arg3);
        size = func_0886271C(r);
        sceKernelDcacheWritebackInvalidateAll();
        sceDmacMemcpy((void *)dst, (void *)func_08862710(r), size);
    } else {
        dst = (char *)func_08862710(r);
    }
    func_088623DC(arg3 == 0 ? &arg1->unk50 : &arg1->unk830[arg3 - 1], (void *)a, r, (char *)dst);
    r = func_088B89B0((char *)*slot, 1);
    a = func_08859B44(&arg0->unk80000, node_count(r) * sizeof(UnkObj_A_80_110), 16);
    {
        UnkObj_A_50 *pos = arg3 == 0 ? &arg1->unk50 : &arg1->unk830[arg3 - 1];
        z = pos->unk10[2];
        y = pos->unk10[1];
        x = pos->unk10[0];
    }
    model = arg3 == 0 ? &arg1->unk80 : &arg1->unk8D0[arg3 - 1];
    if (model != 0) {
        func_088642FC(model);
        func_0886789C((UnkObj_A_80 *)model, (UnkObj_A_50_0 *)r, (UnkObj_A_80_110 *)a, x, y, z);
        func_088640F8(model, 0, 1.0f, 1.0f, 1.0f);
        func_088641C0(model);
    }
    r = func_088B89B0((char *)*slot, 2);
    a = (char *)func_08859B44(&arg0->unk80000, 0x40, 16);
    func_08862518(arg3 == 0 ? &arg1->unk70 : &arg1->unkF10[arg3 - 1], (UnkObj_A_70_4 *)a, r, 0);
    func_08862518(arg3 == 0 ? &arg1->unk70 : &arg1->unkF10[arg3 - 1], (UnkObj_A_70_4 *)a, (UnkObj_A_50_0 *)((char * *)&arg0->unk80258[7])[arg2 * 8], 1);
    return 1;
}
