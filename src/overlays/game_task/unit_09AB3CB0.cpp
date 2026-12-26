/* unit_09AB3CB0: 0x09AB3CB0-0x09AB3FE8, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AB3CB0_game_task.
 */
#include "unk_monsters.h"
#include "unk_draw.h"
#include "unk_models.h"
#include "unk_files.h"
#include "unk_quest.h"
#include "unk_nodes.h"
#include "unk_model.h"

/* func_09AB3CB0_game_task (game_task.ovl, ULES01213): C++ for the virtual
 * calls at vtable +0x20 and +0x24. */
#pragma optimize_for_size off

typedef int s32;
typedef unsigned int u32;
typedef unsigned short u16;
typedef signed char s8;
typedef unsigned char u8;
typedef float f32;

struct VObj {
    virtual void vfunc_08();
    virtual void vfunc_0C();
    virtual void vfunc_10();
    virtual void vfunc_14();
    virtual void vfunc_18();
    virtual void vfunc_1C();
    virtual char *vfunc_20(s32 a);
    virtual void vfunc_24(s32 a, char *b, s32 c);

    u8 pad04[0x60 - 0x04];
    f32 unk60;
    f32 unk64;
    f32 unk68;
    u8 pad6C[0x1AC - 0x6C];
    char *unk1AC;
};

extern "C" {
extern Unk09A4F0D0 *D_09A4F0D0;
extern Unk08A62C5C *D_08A62C5C;
extern Unk08A62C7C *D_08A62C7C;
extern Unk089CBBE0 *D_089CBBE0;
extern Unk09D19760 *D_09D19760;
extern u32 D_09BB8830_game_task[];
s32 func_088DDF94(Unk09A4F0D0 *, s32);
char *func_088B89B0(s32, s32);
s32 func_088627AC(UnkObj_A_50_0 *);
UnkObj_A_80_110 *func_08859B44(void *, s32, s32);
s8 func_088DE060(Unk09A4F0D0 *, s32);
s32 func_08812610(Unk089CBBE0 *, s32);
u32 func_0886271C(UnkObj_A_50_0 *);
void func_09AB4658_game_task(Unk09C121B0 *, s32, u32);
void sceKernelDcacheWritebackInvalidateAll(void);
char *func_08862710(UnkObj_A_50_0 *);
s32 sceDmacMemcpy(s32, char *, u32);
void func_08862510(char *, void *, char *, s32);
s32 func_09AB4368_game_task(void *, void *, char *, f32, f32, f32);
s32 func_09AB3FE8_game_task(void *, void *, char *, f32, f32, f32);
void func_088626D0(char *, Unk08A62C5C *, char *);
void func_09C339D8(Unk09D19760 *, s32, s32);
void func_09AB3CB0_game_task(Unk09C121B0 *a0, VObj *obj, s32 id);
}

void func_09AB3CB0_game_task(Unk09C121B0 *a0, VObj *obj, s32 id)
{
    char *pos;
    s32 res;
    char *hdr;
    void *buf;
    s32 w;
    s8 kind;
    u8 slot;
    s32 dst;
    u32 size;
    char *e;
    s32 n;
    s32 i;
    u32 v;
    char *p;
    s32 cnt;
    UnkObj_A_80_110 *mem;

    pos = (char *)obj + 0x50;
    res = func_088DDF94(D_09A4F0D0, id);
    hdr = func_088B89B0(res, 1);
    w = *(u16 *)(hdr + 0x1C);
    buf = func_08859B44(&D_08A62C5C->unk80000, (s32)((char *)(func_088627AC((UnkObj_A_50_0 *)hdr) << 4) + w * 8), 0x10);
    kind = func_088DE060(D_09A4F0D0, id);
    slot = kind + 0x25;
    dst = func_08812610(D_089CBBE0, slot);
    if (dst == -1) {
        size = func_0886271C((UnkObj_A_50_0 *)hdr);
        if (kind < 2) {
            e = (char *)(kind * 0x2C) + (s32)D_08A62C7C;
            n = *(s8 *)(e + 0x786);
            if (n > 1) {
                size = D_09BB8830_game_task[*(u8 *)(e + 0x77C)];
                i = 1;
                if (i < n) {
                    e++;
                    do {
                        v = D_09BB8830_game_task[*(u8 *)(e + 0x77C)];
                        if (size < v) {
                            size = v;
                        }
                        i++;
                        e++;
                    } while (i < n);
                }
            }
        }
        func_09AB4658_game_task(a0, id, size);
        dst = func_08812610(D_089CBBE0, slot);
        sceKernelDcacheWritebackInvalidateAll();
        sceDmacMemcpy(dst, func_08862710((UnkObj_A_50_0 *)hdr), size);
    }
    func_08862510((char *)obj, buf, hdr, dst);

    p = func_088B89B0(res, 0);
    cnt = *(s32 *)(p + 4);
    if (*(u32 *)p & 0x80000000) {
        cnt--;
    }
    mem = func_08859B44(&D_08A62C5C->unk80000, cnt * 0x250, 0x10);
    if ((u8)id != 0x3B) {
        func_09AB4368_game_task((char *)obj + 0x80, mem, p,
                                *(f32 *)(pos + 0x10), *(f32 *)(pos + 0x14), *(f32 *)(pos + 0x18));
    } else {
        func_09AB3FE8_game_task((char *)obj + 0x80, mem, p,
                                *(f32 *)(pos + 0x10), *(f32 *)(pos + 0x14), *(f32 *)(pos + 0x18));
    }

    p = func_088B89B0(res, 2);
    func_088626D0((char *)obj, (Unk08A62C5C *)(func_08859B44(&D_08A62C5C->unk80000, *(s32 *)(p + 8) << 5, 0x10)), p);
    obj->unk1AC = func_088B89B0(res, 3);
    obj->vfunc_24(0, obj->vfunc_20(0), -1);
    func_09C339D8(D_09D19760, res, (u8)func_088DE060(D_09A4F0D0, id));
}
