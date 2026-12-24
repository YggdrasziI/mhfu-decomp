/* unit_09B5E620: 0x09B5E620-0x09B5E790, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B5E620_game_task.
 */
#include "unk_objects.h"

/* func_09B5E620_game_task (game_task.ovl, ULES01213): C++ for the virtual
 * call at vtable +0x88. */

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

typedef struct Vec {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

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
    virtual void vfunc_6C();
    virtual void vfunc_70();
    virtual void vfunc_74();
    virtual void vfunc_78();
    virtual void vfunc_7C();
    virtual void vfunc_80();
    virtual void vfunc_84();
    virtual void vfunc_88(s32, s32, s32);
};

extern "C" {

extern u16 func_09AC8AF0_game_task(UnkObj_A *, Vec *, Vec *);
extern void func_08865A9C(UnkObj_A *, s32);
extern void func_09AC5228_game_task(UnkObj_A *, s32, s32, s32);

void func_09B5E620_game_task(char *self) {
    u32 diff;

    self[0x613] = 1;
    *(s16 *)(self + 0x2BA) = 2;
    self[0x4C0] = 2;
    self[0x523] = 1;
    self[0x575] = 2;
    self[0x276] = 2;
    *(s32 *)(self + 0x410) &= ~1;
    *(s16 *)(self + 0x35E) = 5;
    self[0x4B4] = 5;
    switch (*(u8 *)(self + 0x1D5)) {
    case 0:
        (*(u8 *)(self + 0x1D5))++;
        self[0x280] = 0;
        *(s32 *)(self + 0x410) &= ~2;
        *(u16 *)(self + 0x76A) = func_09AC8AF0_game_task((UnkObj_A *)self, (Vec *)(self + 0x200), (Vec *)(self + 0x5D0));
        func_09AC5228_game_task((UnkObj_A *)self, 0x18, 0, 0);
        break;
    case 1:
        diff = (u16)(*(u16 *)(self + 0x76A) - (u16)*(s32 *)(self + 0x1F4));
        if ((u16)(diff + 0x400) < 0x800U) {
            *(s32 *)(self + 0x1F4) = *(u16 *)(self + 0x76A);
            (*(u8 *)(self + 0x1D5))++;
            func_08865A9C((UnkObj_A *)self, 0x20000);
            ((Obj *)self)->vfunc_88(2, 2, 4);
        } else if (diff < 0x8000U) {
            *(s32 *)(self + 0x1F4) = (u16)(*(s32 *)(self + 0x1F4) + 0x400);
        } else {
            *(s32 *)(self + 0x1F4) = (u16)(*(s32 *)(self + 0x1F4) - 0x400);
        }
        break;
    case 2:
        if ((bool)*(u8 *)(self + 0x6DB) == 1) {
            ((Obj *)self)->vfunc_88(2, 2, 4);
        }
        break;
    }
}

}
