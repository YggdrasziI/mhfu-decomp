/* unit_09ADB550: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09ADB550_lobby_task.
 */
/* Sets up the object `arg1` from the resource in slot arg2 + 0x10 (parts 0-3 of
 * func_088B89B0), as func_088DC1F0 (src/unit_088DC1F0.cpp). */
#include "unk_shop.h"
#include "unk_draw.h"
#include "unk_models.h"
#include "unk_files.h"
#include "unk_objects.h"

#pragma opt_propagation off
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

struct Xform {
    char pad0[0x10];
    float x, y, z;
};

extern "C" {

extern Unk09A4F0D0 *D_09A4F0D0;
extern Unk08A62C5C *D_08A62C5C;
extern Unk089CBBE0 *D_089CBBE0;

extern char *func_08812610(Unk089CBBE0 *, s32);
extern u8 func_08812144(Unk089CBBE0 *, u8, s32, s32);
extern char *func_08859B44(void *, s32, s32);
extern void func_08862510(UnkObj_A *, void *, UnkObj_A_50_0 *, char *);
extern void func_088626D0(UnkObj_A *, Unk08A62C5C *, UnkObj_A_50_0 *);
extern char *func_08862710(UnkObj_A_50_0 *);
extern s32 func_0886271C(UnkObj_A_50_0 *);
extern s32 func_088627AC(UnkObj_A_50_0 *);
extern char *func_088B89B0(char *, s32);
extern void sceKernelDcacheWritebackInvalidateAll(void);
extern s32 sceDmacMemcpy(void *, void *, s32);
extern s32 func_09ADB7E0_lobby_task(UnkObj_A_80 *, char *, s32, float, float, float);

static inline char *entry_value(Unk09A4F0D0 *tbl, s32 i) {
    if (tbl->unk0[i].unk0 & 2) {
        return tbl->unk0[i].unk4;
    }
    return 0;
}

static inline s32 node_count(s32 part) {
    s32 n = *(s32 *)(part + 4);

    if (*(s32 *)part & 0x80000000) {
        n--;
    }
    return n;
}

void func_09ADB550_lobby_task(Unk09B23A98 *arg0, UnkObj_A *arg1, u8 arg2) {
    Xform *xf = (Xform *)&arg1->unk50;
    s32 slot = arg2 + 0x10;
    s32 size;
    s32 mem;
    s32 part;
    s32 tmp;
    char *res;
    s32 part2;
    s32 part3;
    s32 n;

    res = entry_value(D_09A4F0D0, slot);
    part = (s32)func_088B89B0(res, 1);
    n = *(u16 *)(part + 0x1C);
    mem = func_088627AC((UnkObj_A_50_0 *)part) * 16;
    mem = (s32)func_08859B44(&D_08A62C5C->unk80000, mem + n * 8, 0x10);
    if (arg2 == 0) {
        tmp = (s32)func_08812610(D_089CBBE0, 0x29);
        if (tmp == -1) {
            size = func_0886271C((UnkObj_A_50_0 *)part);
            tmp = (s32)func_08812610(D_089CBBE0, func_08812144(D_089CBBE0, 0x29, size, -1));
            sceKernelDcacheWritebackInvalidateAll();
            sceDmacMemcpy((void *)tmp, func_08862710((UnkObj_A_50_0 *)part), size);
        }
        func_08862510(arg1, (void *)mem, (UnkObj_A_50_0 *)part, (char *)tmp);
    } else {
        func_08862510(arg1, (void *)mem, (UnkObj_A_50_0 *)part, func_08862710((UnkObj_A_50_0 *)part));
    }
    tmp = (s32)func_088B89B0(res, 0);
    func_09ADB7E0_lobby_task(&arg1->unk80, func_08859B44(&D_08A62C5C->unk80000, node_count(tmp) * 0x250, 0x10), tmp,
                             xf->x, xf->y, xf->z);
    part2 = (s32)func_088B89B0(res, 2);
    func_088626D0(arg1, (Unk08A62C5C *)(func_08859B44(&D_08A62C5C->unk80000, *(s32 *)(part2 + 8) << 5, 0x10)), (UnkObj_A_50_0 *)part2);
    part3 = (s32)func_088B89B0(res, 3);
    if (part3 != 0) {
        *(s32 *)&arg1->unk80.unk12C = part3;
        switch (arg2) {
        case 1:
            arg1->unk80.unk122 = 1;
            break;
        case 2:
            arg1->unk80.unk122 = 1;
            break;
        case 4:
            arg1->unk80.unk122 = 1;
            break;
        }
    }
}

}
