/* unit_09AA3B70: 0x09AA3B70-0x09AA3D00, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AA3B70_game_task.
 */
#include "unk_objects.h"
#include "unk_game.h"

typedef int s32;
typedef short s16;
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;

struct Obj {
    virtual void v08();
    virtual void v0C();
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual void v1C();
    virtual void v20();
    virtual void v24();
    virtual void v28();
    virtual void v2C();
    virtual void v30();
    virtual void v34();
    virtual void v38();
    virtual void v3C();
    virtual void v40();
    virtual void v44();
    virtual void v48();
    virtual void v4C();
    virtual void v50();
    virtual void v54();
    virtual void v58();
    virtual void v5C();
    virtual void v60();
    virtual void v64();
    virtual void v68();
    virtual void v6C(s32, s32, s32);
};

extern "C" {
extern Unk089CC438 *D_089CC438;
extern void func_088D5C74(UnkObj_A *, s32, s32, s32);
extern void func_09A6F4C0_game_task(UnkObj_A *obj, s32 arg1, s16 a, s16 b);
extern u8 func_0884FA5C(char *, s32);
extern void func_09AA9128_game_task(UnkObj_A *);
extern void func_09AAA058_game_task(UnkObj_A *, u16);

void func_09AA3B70_game_task(UnkObj_A *p, s32 arg1) {
    switch (p->unk1D5) {
    case 0:
        (p->unk1D5)++;
        func_09A6F4C0_game_task(p, 1, 0, 0);
        p->unk614 |= 0x1000;
        p->unk410 &= ~8;
        if (arg1 == 0) {
            func_088D5C74(p, 7, 2, 0);
            return;
        }
        (p->unk1D5)++;
        func_088D5C74(p, 8, 2, 0);
        return;
    case 1:
        if (!(p->unkBC & 1)) {
            (p->unk1D5)++;
            func_088D5C74(p, 8, 6, 0);
            func_09AAA058_game_task(p, 8);
            return;
        } else {
            func_09AAA058_game_task(p, 7);
            return;
        }
    case 2:
        break;
    }
    func_09AAA058_game_task(p, 8);
    if ((s32)(p->unk1E6 == D_089CC438->unk28) != 0) {
        if ((*(u32 *)((char *)p + 0x484) & 0x2000) || func_0884FA5C((char *)D_089CC438, 1) == 1) {
            func_09AA9128_game_task(p);
            ((Obj *)p)->v6C(0, 0x1D, 0);
        }
    }
}
}
