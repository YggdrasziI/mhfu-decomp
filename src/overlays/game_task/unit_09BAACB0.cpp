/* unit_09BAACB0: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09BAACB0_game_task.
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

void func_09BAACB0_game_task(char *p, s32 arg1) {
    *(u32 *)(p + 0x111C) &= ~0x800;
    func_09A8BB90_game_task((UnkObj_A *)p);
    if (arg1 == 0) {
        ((Obj *)p)->vfunc_6C(1, 4, 4);
    } else {
        ((Obj *)p)->vfunc_6C(1, 0x12, 4);
    }
}

}
