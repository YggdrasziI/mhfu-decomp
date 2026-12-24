/* unit_09B4F918: 0x09B4F918-0x09B4FB78, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B4F918_game_task.
 */
#include "unk_objects.h"
#include "unk_nodes.h"

/* func_09B4F918_game_task (game_task.ovl, ULES01213): C++ for the virtual
 * call at vtable +0x88. */
#pragma optimize_for_size off

typedef int s32;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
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

extern Unk09C18FD0 *D_09C18FD0_game_task;

extern void func_08865E40(UnkObj_A *);
extern u8 func_08865BAC(UnkObj_A *);
extern void func_08865F24(UnkObj_A *, Vec *, s16);
extern void func_09B4E4C8_game_task(UnkObj_A *, u8);
extern s16 func_09B4E2F0_game_task(UnkObj_A *);
extern u16 func_09AC8AF0_game_task(UnkObj_A *, Vec *, Vec *);
extern void func_09AD9860_game_task(UnkObj_A *, f32, f32, u16);
extern u8 func_09AD9A10_game_task(UnkObj_A *, s32, u8);
extern void func_09C752D0(Vec *, s32, f32);
extern void func_09B64070_game_task(Unk09C18FD0 *, Vec *, s32, u16, s32);

static inline f32 sin_vfpu(f32 x) {
    f32 r;
    f32 *pr = &r;
    f32 *px = &x;
    asm {
        lv.s S000, 0(px)
        vcst.s S001, VFPU_2_PI
        vmul.s S000, S000, S001
        vsin.s S010, S000
        sv.s S010, 0(pr)
    }
    return r;
}

void func_09B4F918_game_task(char *self) {
    char *s;
    f32 sc;
    Vec v;

    self[0x7CC] = 1;
    self[0x7CA] = 2;
    s = self + 0x790;
    switch (*(u8 *)(self + 0x1D5)) {
    case 0:
        self[0x280] = 2;
        (*(u8 *)(self + 0x1D5))++;
        func_08865E40((UnkObj_A *)self);
        *(s32 *)(self + 0x414) = 20;
        *(f32 *)(s + 0x14) = 1.0f;
        *(s16 *)(s + 0x40) = 0;
        break;
    case 1:
        func_09B4E4C8_game_task((UnkObj_A *)self, 1);
        if (--*(s32 *)(self + 0x414) <= 0) {
            (*(u8 *)(self + 0x1D5))++;
            *(f32 *)(self + 0x258) = 0.4f;
            *(s32 *)(self + 0x1F4) = func_09AC8AF0_game_task((UnkObj_A *)self, (Vec *)(self + 0x200), (Vec *)(self + 0x5D0));
            func_09AD9860_game_task((UnkObj_A *)self, 500.0f, -50.0f, 0);
            if (*(f32 *)(self + 0x76C) > 1600.0f) {
                *(f32 *)(self + 0x76C) = 1600.0f;
            }
            *(f32 *)(s + 0x14) = 0.0f;
        }
        break;
    case 2:
        func_09B4E4C8_game_task((UnkObj_A *)self, 1);
        if (*(f32 *)(self + 0x248) > 9.6f) {
            *(f32 *)(self + 0x248) = 9.6f;
        }
        if (func_09AD9A10_game_task((UnkObj_A *)self, 0x20, 2) == 1) {
            if (func_08865BAC((UnkObj_A *)self) != 0) {
                func_08865F24((UnkObj_A *)self, &v, 2);
                func_09C752D0(&v, 0, 1.0f);
                func_09B64070_game_task(D_09C18FD0_game_task, &v, 0x22, *(u16 *)(self + 0x29A), 0);
            }
            ((Obj *)self)->vfunc_88(5, 1, 3);
            return;
        }
        break;
    }
    sc = sin_vfpu(9.58738019e-05f * (f32)*(s16 *)(s + 0x40));
    sc = *(f32 *)(s + 0x1C) * (1.0f + 0.4f * sc);
    *(f32 *)(self + 0x220) = *(f32 *)(self + 0x224) = *(f32 *)(self + 0x228) = sc;
    *(s16 *)(s + 0x40) += 0x777;
    func_09B4E2F0_game_task((UnkObj_A *)self);
}

}
