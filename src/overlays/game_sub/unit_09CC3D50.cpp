/* unit_09CC3D50: 0x09CC3D50-0x09CC4190, module game_sub (ULES01213)
 *
 * The class Unk089BE410, but for its initialisation, which is just before. The
 * compiler writes its implicit destructor (func_09CC4150_game_sub) after its
 * functions.
 */
#pragma exceptions off
#pragma optimize_for_size off

#include "unk_mtx.h"
#include "unk_effects.h"
#include "unk_objects.h"
#include "unk_draw.h"
#include "unk_main.h"

typedef unsigned char u8;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;
typedef void (Unk089BACBC::*PMF)();

extern "C" {

extern u32 *D_089CC000;
extern void func_08862354(Mtx *, char *);
extern void func_0886171C(UnkObj_A_50 *, UnkObj_A_80 *, UnkObj_A_70 *, s32);
extern Unk089CBFFC *D_089CBFFC;
extern s32 func_0884CBD8(Unk089CBFFC *, s32, UnkObj_A *, char *, s32);
extern Unk08A631A0 *D_08A631A0;
extern u16 func_088900C4(Unk08A631A0 *, s32);

}

#define ANG(x) (6.2831855f * (360.0f * (f32)(x) / 65536.0f / 360.0f))

static inline void mtx_identity(Mtx *dst) {
    asm {
        vmidt.q E000
        sv.q C000, 0(dst)
        sv.q C010, 0x10(dst)
        sv.q C020, 0x20(dst)
        sv.q C030, 0x30(dst)
    }
}

static inline void rot_x(Mtx *m, f32 ang) {
    f32 *pa = &ang;
    asm {
        lv.s S100, 0(pa)
        vcst.s S101, VFPU_2_PI
        vmul.s S100, S100, S101
        vidt.q C000
        vrot.q C010, S100, [0,C,S,0]
        vrot.q C020, S100, [0,-S,C,0]
        vidt.q C030
        lv.q C100, 0(m)
        lv.q C110, 0x10(m)
        lv.q C120, 0x20(m)
        vmmul.t E200, E100, E000
        lv.q C230, 0x30(m)
        vcst.t R203, 0
        sv.q C200, 0(m)
        sv.q C210, 0x10(m)
        sv.q C220, 0x20(m)
        sv.q C230, 0x30(m)
    }
}

static inline void rot_y(Mtx *m, f32 ang) {
    f32 *pa = &ang;
    asm {
        lv.s S100, 0(pa)
        vcst.s S101, VFPU_2_PI
        vmul.s S100, S100, S101
        vrot.q C000, S100, [C,0,-S,0]
        vidt.q C010
        vrot.q C020, S100, [S,0,C,0]
        vidt.q C030
        lv.q C100, 0(m)
        lv.q C110, 0x10(m)
        lv.q C120, 0x20(m)
        vmmul.t E200, E100, E000
        lv.q C230, 0x30(m)
        vcst.t R203, 0
        sv.q C200, 0(m)
        sv.q C210, 0x10(m)
        sv.q C220, 0x20(m)
        sv.q C230, 0x30(m)
    }
}

static inline void rot_z(Mtx *m, f32 ang) {
    f32 *pa = &ang;
    asm {
        lv.s S100, 0(pa)
        vcst.s S101, VFPU_2_PI
        vmul.s S100, S100, S101
        vrot.q C000, S100, [C,S,0,0]
        vrot.q C010, S100, [-S,C,0,0]
        vidt.q C020
        vidt.q C030
        lv.q C100, 0(m)
        lv.q C110, 0x10(m)
        lv.q C120, 0x20(m)
        vmmul.t E200, E100, E000
        lv.q C230, 0x30(m)
        vcst.t R203, 0
        sv.q C200, 0(m)
        sv.q C210, 0x10(m)
        sv.q C220, 0x20(m)
        sv.q C230, 0x30(m)
    }
}

static inline void rot_xyz(Mtx *m, f32 x, f32 y, f32 z) {
    rot_x(m, x);
    rot_y(m, y);
    rot_z(m, z);
}

static inline void vec_copy(Vec *dst, Vec *src) {
    asm {
        lv.q C000, 0(src)
        sv.q C000, 0(dst)
    }
}

/* func_09CC3D50_game_sub (game_sub.ovl, ULES01213)
 *
 * Draws a model part: identity matrix rotated by the three angle words at
 * +0x40/+0x44/+0x48 (X then Y then Z), translation from +0x50, then one GE
 * float24 value (command 0x4A) from the halfword ratio, and the draw call.
 * Field and helper names are hypotheses read from the code.
 */
void Unk089BE410::vfunc_0C() {
    Mtx m;
    f32 fa;
    f32 x;
    f32 y;
    f32 z;

    mtx_identity(&m);
    rot_xyz(&m, ANG(this->unk40[0]), ANG(this->unk40[1]), ANG(this->unk40[2]));
    z = this->unk50.z;
    y = this->unk50.y;
    x = this->unk50.x;
    m.m[12] = x;
    m.m[13] = y;
    m.m[14] = z;
    func_08862354(&m, (char *)this->unk2C->unk10);
    fa = (f32)(u32)this->unk38 / (f32)(u32)this->unk34->unk2;
    *D_089CC000 = (*(u32 *)&fa >> 8) | 0x4A000000;
    D_089CC000 += 1;
    func_0886171C(this->unk2C, 0, this->unk30, this->unk34->unk0);
    *D_089CC000 = 0x4A000000;
    D_089CC000 += 1;
}

/* func_09CC3FC8_game_sub, overlay game_sub.ovl (ULES01213)
 *
 * Compares the pointer to member at +0x1C with a constant pointer to a
 * VIRTUAL member: the compiler emits {0, 0x18, 0} (this delta, vtable slot
 * offset, vptr offset) in the unit's .data, 12 bytes at 0x09CF8D60, with no
 * relocation. Offset 0x18 is the fifth virtual function (8-byte vtable
 * header). When equal, calls func_0884CBD8(D_089CBFFC, 5, obj,
 * *(obj + 0x34) + 0x10, 0). C is a placeholder class (vptr at +0); v0..v4
 * are placeholder names and are never referenced as symbols.
 */
void Unk089BE410::vfunc_10() {
    PMF pm = &Unk089BACBC::vfunc_18;
    bool eq = this->unk1C == pm;
    if (eq == true) {
        func_0884CBD8(D_089CBFFC, 5, (UnkObj_A *)(char *)this, (char *)this + 0x50, 0);
    }
}

/* func_09CC4050_game_sub (game_sub.ovl, ULES01213)
 *
 * C++ (pointer to member). Copies the vector at +0x10 of the parameter
 * block (+0x34) to +0x50, stores three random offsets in [-8, 7]
 * (func_088900C4 & 0xF, minus 8) at +0x40, +0x44, +0x48, then stores the
 * PMF constant {0, 0x18, 0} (D_09CF8DD0_game_sub + D_09CF8DD8_game_sub,
 * 12 bytes of the unit's .data) at +0x1C if __ptmf_test passes. C and
 * v0..v4 are placeholder names; field names are hypotheses read from the
 * code.
 */
void Unk089BE410::vfunc_14() {
    vec_copy(&this->unk50, &this->unk34->unk10);
    this->unk40[0] = (func_088900C4(D_08A631A0, 1) & 0xF) - 8;
    this->unk40[1] = (func_088900C4(D_08A631A0, 1) & 0xF) - 8;
    this->unk40[2] = (func_088900C4(D_08A631A0, 1) & 0xF) - 8;
    {
        PMF pm = &Unk089BACBC::vfunc_18;
        if (pm) {
            this->unk1C = pm;
        }
    }
}

/* game_sub.ovl: func_09CC4130_game_sub (0x09CC4130, 0x20 bytes).
 * Advances the halfword index at 0x38 by one, wrapping it modulo the
 * halfword count at offset 0x2 of the object pointed to by 0x34. */
/* func_09CC4130_game_sub */
void Unk089BE410::vfunc_18() {
    this->unk38 = (this->unk38 + 1) % this->unk34->unk2;
}
