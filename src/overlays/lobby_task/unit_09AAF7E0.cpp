/* unit_09AAF7E0: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AAF7E0_lobby_task.
 */
#include "unk_lobby.h"
#include "unk_objects.h"
#pragma exceptions off

typedef int s32;
typedef unsigned int u32;
typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef float f32;

typedef struct Vec {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

struct Obj {
    virtual void vfunc_08(); virtual void vfunc_0C(); virtual void vfunc_10(); virtual void vfunc_14();
    virtual void vfunc_18(); virtual void vfunc_1C(); virtual void vfunc_20(); virtual void vfunc_24();
    virtual void vfunc_28(); virtual void vfunc_2C(); virtual void vfunc_30(); virtual void vfunc_34();
    virtual void vfunc_38(); virtual void vfunc_3C(); virtual void vfunc_40(); virtual void vfunc_44();
    virtual void vfunc_48(); virtual void vfunc_4C(); virtual void vfunc_50(); virtual void vfunc_54();
    virtual void vfunc_58(); virtual void vfunc_5C(); virtual void vfunc_60(); virtual void vfunc_64();
    virtual void vfunc_68();
    virtual void vfunc_6C(s32, s32, s32);
};

extern "C" {

extern Unk09B22D70 *D_09B22D70_lobby_task;
extern void func_08865A64(UnkObj_A *, s32);
extern void func_088D5C74(UnkObj_A *, s32, s32, s32);

void func_09AAF7E0_lobby_task(UnkObj_A *p, Vec *v, s32 a2) {
    *(Vec *)((char *)p + 0x1100) = *v;
    *(u16 *)((char *)p + 0x1110) = a2;
    ((Obj *)(char *)p)->vfunc_6C(0, 9, 0);
    func_08865A64(p, 0x20000);
    func_088D5C74(p, 1, 6, 0);
    D_09B22D70_lobby_task->unk0 = 0xF;
}

}
