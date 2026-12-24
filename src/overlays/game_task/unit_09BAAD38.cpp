/* unit_09BAAD38: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09BAAD38_game_task.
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

extern void func_09A8BB90_game_task(UnkObj_A *);

static inline s32 flag10(UnkObj_A *p) {
    return (p->unk410 & 0x10) != 0;
}


void func_09BAAD38_game_task(UnkObj_A *p, s32 arg1, s32 arg2) {
    *(u32 *)((char *)p + 0x111C) &= ~0x800;
    func_09A8BB90_game_task(p);
    switch (arg1) {
    case 0:
        if (flag10(p) == 1) {
            ((Obj *)(char *)p)->vfunc_6C(1, 5, 4);
        } else if (arg2 == 0) {
            ((Obj *)(char *)p)->vfunc_6C(1, 1, 4);
        } else {
            ((Obj *)(char *)p)->vfunc_6C(1, 0xD, 4);
        }
        break;
    case 1:
        if (flag10(p) == 1) {
            ((Obj *)(char *)p)->vfunc_6C(1, 0x14, 4);
        } else if (arg2 == 0) {
            ((Obj *)(char *)p)->vfunc_6C(1, 0xC, 4);
        } else {
            ((Obj *)(char *)p)->vfunc_6C(1, 0xE, 4);
        }
        break;
    case 2:
    case 3:
    default:
        if (flag10(p) == 1) {
            ((Obj *)(char *)p)->vfunc_6C(1, 6, 4);
        } else if (arg1 == 2) {
            ((Obj *)(char *)p)->vfunc_6C(1, 2, 4);
        }
        break;
    }
}

}
