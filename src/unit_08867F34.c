/* unit_08867F34: 0x08867F34-0x08868234 (ULES01213)
 *
 * Bounds (hypothesis): 1 function between code still in assembly.
 */
#include "unk_models.h"

/* func_08867F34 (ULES01213)
 *
 * Needs the speed setting: with the size setting the saved registers of
 * the two byte arguments, the slot pointer and the index are permuted.
 */

typedef unsigned char u8;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

extern char *func_088B89B0(char *, s32);
extern s32 func_088627AC(UnkObj_A_50_0 *);
extern char *func_08859B44(void *, s32, s32);
extern char *func_08866B8C(Unk08A62C5C *, s32, s32);
extern s32 func_0886271C(UnkObj_A_50_0 *);
extern char *func_08862710(UnkObj_A_50_0 *);
extern s32 func_088623DC(UnkObj_A_50 *, void *, UnkObj_A_50_0 *, char *);
extern void func_088642FC(UnkObj_A_80 *);
extern void func_0886789C(char *, char *, char *, float, float, float);
extern void func_088640F8(UnkObj_A_80 *, char *, float, float, float);
extern void func_088641C0(UnkObj_A_80 *);
extern s32 func_08862518(UnkObj_A_70 *, UnkObj_A_70_4 *, UnkObj_A_50_0 *, u8);
extern s32 sceDmacMemcpy(void *, void *, s32);
extern void sceKernelDcacheWritebackInvalidateAll(void);

s32 func_08867F34(Unk08A62C5C *arg0, char *arg1, u8 arg2, u8 arg3) {
    u8 idx;
    char **slot;
    char *r;
    s32 size;
    s32 a;
    s32 b;
    s32 dst;
    char *model;
    float x;
    float y;
    float z;
    s32 n;

    idx = arg3 + arg2 * 8;
    slot = &((char **)(arg0->unk80258))[idx];
    r = func_088B89B0((char *)*slot, 0);
    b = *(u16 *)(r + 0x1C);
    size = func_088627AC((UnkObj_A_50_0 *)r) * 16;
    a = (s32)func_08859B44(&arg0->unk80000, size + b * 8, 16);
    if (((u8 (*)[8])(&arg0->unk800A8))[idx][0] == 1) {
        dst = (s32)func_08866B8C(arg0, arg2, arg3);
        size = func_0886271C((UnkObj_A_50_0 *)r);
        sceKernelDcacheWritebackInvalidateAll();
        sceDmacMemcpy((void *)dst, (void *)func_08862710((UnkObj_A_50_0 *)r), size);
    } else {
        dst = (s32)func_08862710((UnkObj_A_50_0 *)r);
    }
    func_088623DC((UnkObj_A_50 *)(arg3 == 0 ? arg1 + 0x50 : arg1 + (arg3 - 1) * 0x20 + 0x830), (void *)a, (UnkObj_A_50_0 *)r, (char *)dst);
    r = func_088B89B0((char *)*slot, 1);
    n = ((s32 *)r)[1];
    if (((u32 *)r)[0] & 0x80000000) {
        n--;
    }
    b = (s32)func_08859B44(&arg0->unk80000, n * 0x250, 16);
    {
        char *pos = arg3 == 0 ? arg1 + 0x50 : arg1 + (arg3 - 1) * 0x20 + 0x830;
        z = *(float *)(pos + 0x18);
        y = *(float *)(pos + 0x14);
        x = *(float *)(pos + 0x10);
    }
    model = arg3 == 0 ? arg1 + 0x80 : arg1 + (arg3 - 1) * 0x140 + 0x8D0;
    if (model != 0) {
        func_088642FC((UnkObj_A_80 *)model);
        func_0886789C(model, r, (char *)b, x, y, z);
        func_088640F8((UnkObj_A_80 *)model, 0, 1.0f, 1.0f, 1.0f);
        func_088641C0((UnkObj_A_80 *)model);
    }
    r = func_088B89B0((char *)*slot, 2);
    a = (s32)func_08859B44(&arg0->unk80000, 0x40, 16);
    func_08862518((UnkObj_A_70 *)(arg3 == 0 ? arg1 + 0x70 : arg1 + (arg3 - 1) * 0x10 + 0xF10), (UnkObj_A_70_4 *)a, (UnkObj_A_50_0 *)r, 0);
    func_08862518((UnkObj_A_70 *)(arg3 == 0 ? arg1 + 0x70 : arg1 + (arg3 - 1) * 0x10 + 0xF10), (UnkObj_A_70_4 *)a, (UnkObj_A_50_0 *)((char * *)&arg0->unk80258[7])[arg2 * 8], 1);
    return 1;
}
