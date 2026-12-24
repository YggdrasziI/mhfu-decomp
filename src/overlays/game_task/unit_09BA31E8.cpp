/* unit_09BA31E8: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09BA31E8_game_task.
 */
#include "unk_objects.h"

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

#define U8(p, o) (*(u8 *)((p) + (o)))
#define S8(p, o) (*(s8 *)((p) + (o)))
#define U16(p, o) (*(u16 *)((p) + (o)))
#define S16(p, o) (*(s16 *)((p) + (o)))
#define S32(p, o) (*(s32 *)((p) + (o)))
#define F32(p, o) (*(f32 *)((p) + (o)))

/* VObj: placeholder class; the method at vtable offset 0x6C is called. */
struct VObj {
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
#define V6C(p, a, b, c) ((VObj *)(p))->vfunc_6C(a, b, c)

extern "C" {

extern void func_088D5C74(UnkObj_A *, s32, s32, s32);
extern void func_09C5F6E0(UnkObj_A *, s32, s32, s32);

s32 func_09BA31E8_game_task(UnkObj_A *p, s32 a) {
    switch (p->unk397) {
    case 0:
        func_09C5F6E0(p, 0xF, 0, 0);
        return 0;
    case 1:
        U8((char *)p, 0x33C) = 0;
        p->unk396 = 0;
        if (a == 0) {
            p->unk614 &= ~0x800;
        }
        V6C((char *)p, 1, 3, 0);
        return 0;
    case 2:
    case 3:
        func_088D5C74(p, p->unk324, 0, (s16)(F32((char *)p, 0x90) - 2.0f));
        U8((char *)p, 0x46A) = 2;
        return 1;
    default:
        return 0;
    }
}

}
