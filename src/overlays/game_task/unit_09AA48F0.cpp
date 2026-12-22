/* unit_09AA48F0: 0x09AA48F0-0x09AA4A08, overlay game_task.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09AA48F0_game_task.
 * C++ for the virtual call at vtable +0x6C.
 */
#include "unk_game.h"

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

extern Unk089CC438 *D_089CC438;

extern void func_088D5C74(Obj *, s32, s32, s32);
extern void func_09A6F4C0_game_task(Obj *, s32, s16, s16);
extern void func_08865CEC(Obj *, s16);
extern void func_09AAB080_game_task(Obj *);
extern void func_09AAD280_game_task(Obj *);
extern u8 func_09AAD138_game_task(Obj *);
extern void func_09A677F8_game_task(Obj *, s32, s32, s32);

void func_09AA48F0_game_task(Obj *o)
{
    char *p = (char *)o;

    switch (*(u8 *)(p + 0x1D5)) {
    case 0:
        *(u8 *)(p + 0x1D5) += 1;
        *(s32 *)(p + 0x3F4) = 0;
        *(s32 *)(p + 0x414) = 0;
        func_088D5C74(o, 0x1B0, 0, 0x4E);
        func_09A6F4C0_game_task(o, 0, 0, 0);
        func_08865CEC(o, 0);
        if ((s32)(*(u16 *)(p + 0x1E6) == D_089CC438->unk28) == 1) {
            func_09AAB080_game_task(o);
        }
        func_09AAD280_game_task(o);
        break;
    default:
    case 1:
        if ((*(u16 *)(p + 0xBC) & 1) == 0) {
            func_09A677F8_game_task(o, 0, 8, 0);
        }
        break;
    }
    if (func_09AAD138_game_task(o) == 1) {
        o->vfunc_6C(2, 7, 0);
    }
}

}
