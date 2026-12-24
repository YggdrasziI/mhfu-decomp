/* unit_09BAAA28: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09BAAA28_game_task.
 */
#include "unk_objects.h"

typedef int s32;
typedef unsigned int u32;
typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef float f32;

struct Obj {
    virtual void vfunc_08();
    virtual void vfunc_0C();
    virtual void vfunc_10();
    virtual void vfunc_14();
    virtual void vfunc_18();
    virtual void vfunc_1C();
    virtual void vfunc_20();
    virtual void vfunc_24();
    virtual void vfunc_28();
    virtual void vfunc_2C();
    virtual void vfunc_30();
    virtual void vfunc_34();
    virtual void vfunc_38();
    virtual void vfunc_3C();
    virtual void vfunc_40();
    virtual void vfunc_44();
    virtual void vfunc_48();
    virtual void vfunc_4C();
    virtual void vfunc_50();
    virtual void vfunc_54();
    virtual void vfunc_58();
    virtual void vfunc_5C();
    virtual void vfunc_60();
    virtual void vfunc_64();
    virtual void vfunc_68();
    virtual void vfunc_6C(s32, s32, s32);
};

extern "C" {

extern void func_09A8BB90_game_task(Unk09A652A0 *);
extern s32 func_09A8B690_game_task(UnkObj_A *, u32);
extern void func_09BAAD38_game_task(Unk09A652A0 *, s32, s32);

void func_09BAAA28_game_task(Unk09A652A0 *p) {
    p->unk111C &= ~0x800;
    func_09A8BB90_game_task(p);
    if (p->unk1120 == 3) {
        func_09BAAD38_game_task(p, 2, 0);
    } else if (p->unk1120 == 2) {
        ((Obj *)(char *)p)->vfunc_6C(1, 0, 4);
    } else if (p->unk1120 == 1) {
        if ((u8)func_09A8B690_game_task((UnkObj_A *)p, 0x800000) == 0) {
            func_09BAAD38_game_task(p, 0, 0);
        } else {
            func_09BAAD38_game_task(p, 1, 0);
        }
        return;
    } else if ((p->unk484 & 0x4000) && p->unk55A >= 0x4B) {
        ((Obj *)(char *)p)->vfunc_6C(0, 0x1C, 4);
    }
}

}
