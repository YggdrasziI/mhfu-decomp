/* unit_09B53BB0: 0x09B53BB0-0x09B53CD0, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B53BB0_game_task.
 */
#include "unk_objects.h"

/* func_09B53BB0_game_task (game_task.ovl, ULES01213): C++ for the virtual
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

extern void func_09AC5228_game_task(UnkObj_A *, s32, s32, s32);
extern u8 func_08864348(char *, s32, f32);

void func_09B53BB0_game_task(char *self) {
    self[0x575] = 2;
    self[0x276] = 2;
    self[0x613] = 1;
    *(s16 *)(self + 0x2BA) = 10;
    self[0x4B4] = 5;
    *(s32 *)(self + 0x410) &= ~1;
    *(s16 *)(self + 0x35E) = 10;
    *(s16 *)(self + 0x2BA) = 10;
    switch (*(u8 *)(self + 0x1D5)) {
    case 0:
        (*(u8 *)(self + 0x1D5))++;
        func_09AC5228_game_task((UnkObj_A *)self, 0x44, 0, 0);
        break;
    case 1:
        if (func_08864348(self + 0x80, 0, 220.0f)) {
            self[0x7E3] = 1;
            self[0x230] = 0;
        }
        if ((bool)(*(u16 *)(self + 0xBC) & 1) == 0) {
            (*(u8 *)(self + 0x1D5))++;
            ((Obj *)self)->vfunc_88(2, 1, 4);
        }
        break;
    case 2:
        if ((bool)*(u8 *)(self + 0x6DB) == 1) {
            ((Obj *)self)->vfunc_88(2, 1, 4);
        }
        break;
    }
}

}
