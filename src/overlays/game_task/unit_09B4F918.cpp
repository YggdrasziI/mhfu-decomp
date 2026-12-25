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

extern "C" {

extern Unk09C18FD0 *D_09C18FD0_game_task;

extern void func_08865E40(UnkObj_A *);
extern u8 func_08865BAC(UnkObj_A *);
extern void func_08865F24(UnkObj_A *, Vec *, s16);
extern void func_09B4E4C8_game_task(Unk09AC46B0 *, u8);
extern s16 func_09B4E2F0_game_task(Unk09AC46B0 *);
extern u16 func_09AC8AF0_game_task(UnkObj_A *, Vec *, Vec *);
extern void func_09AD9860_game_task(UnkObj_A *, f32, f32, u16);
extern u8 func_09AD9A10_game_task(UnkObj_A *, u16, u8);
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

void func_09B4F918_game_task(Unk09AC46B0 *self) {
    char *s;
    f32 sc;
    Vec v;

    ((char *)self)[0x7CC] = 1;
    ((char *)self)[0x7CA] = 2;
    s = self->unk790;
    switch (self->unk1D5) {
    case 0:
        ((char *)self)[0x280] = 2;
        (self->unk1D5)++;
        func_08865E40((UnkObj_A *)self);
        self->unk414 = 20;
        *(f32 *)(s + 0x14) = 1.0f;
        *(s16 *)(s + 0x40) = 0;
        break;
    case 1:
        func_09B4E4C8_game_task(self, 1);
        if (--self->unk414 <= 0) {
            (self->unk1D5)++;
            self->unk258 = 0.4f;
            self->unk1F4 = func_09AC8AF0_game_task((UnkObj_A *)self, (Vec *)((char *)self + 0x200), (Vec *)((char *)self + 0x5D0));
            func_09AD9860_game_task((UnkObj_A *)self, 500.0f, -50.0f, 0);
            if (self->unk76C > 1600.0f) {
                self->unk76C = 1600.0f;
            }
            *(f32 *)(s + 0x14) = 0.0f;
        }
        break;
    case 2:
        func_09B4E4C8_game_task(self, 1);
        if (self->unk248 > 9.6f) {
            self->unk248 = 9.6f;
        }
        if (func_09AD9A10_game_task((UnkObj_A *)self, 0x20, 2) == 1) {
            if (func_08865BAC((UnkObj_A *)self) != 0) {
                func_08865F24((UnkObj_A *)self, &v, 2);
                func_09C752D0(&v, 0, 1.0f);
                func_09B64070_game_task(D_09C18FD0_game_task, &v, 0x22, self->unk29A, 0);
            }
            ((Unk09AC46B0 *)(char *)self)->vfunc_88(5, 1, 3);
            return;
        }
        break;
    }
    sc = sin_vfpu(9.58738019e-05f * (f32)*(s16 *)(s + 0x40));
    sc = *(f32 *)(s + 0x1C) * (1.0f + 0.4f * sc);
    self->unk220 = self->unk224 = self->unk228 = sc;
    *(s16 *)(s + 0x40) += 0x777;
    func_09B4E2F0_game_task(self);
}

}
