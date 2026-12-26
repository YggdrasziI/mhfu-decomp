/* unit_09CC3510: 0x09CC3510-0x09CC3800, module game_sub (ULES01213)
 *
 * The class Unk089BE3D0, but for its initialisation, which is just before. The
 * compiler writes its implicit destructor (func_09CC37C0_game_sub) after its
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
typedef short s16;
typedef void (Unk089BACBC::*PMF)();

extern "C" {

extern void func_08862354(Mtx *, char *);
extern void func_0886171C(UnkObj_A_50 *, UnkObj_A_80 *, UnkObj_A_70 *, s32);
extern Unk089CBFFC *D_089CBFFC;
extern s32 func_0884CBD8(Unk089CBFFC *, s32, UnkObj_A *, char *, s32);
extern Unk08A631A0 *D_08A631A0;
extern u16 func_088900C4(Unk08A631A0 *arg0, s32 arg1);

}

static inline void mtx_identity(Mtx *dst) {
    asm {
        vmidt.q E000
        sv.q C000, 0(dst)
        sv.q C010, 0x10(dst)
        sv.q C020, 0x20(dst)
        sv.q C030, 0x30(dst)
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

/* func_09CC3510_game_sub, overlay game_sub.ovl (ULES01213): builds a scale
 * matrix from the record at +0x34 (scale +0x04, position +0x10), rotates it
 * about Y by 360 * (1 - h38 / h3A) degrees, sets the translation, then
 * applies it to the model (+0x2C) and draws it with +0x30 and the record's
 * first byte. Optimized for speed (2*pi built with lui/ori); the position
 * is read z, y, x into locals before the stores. Names and structures are hypotheses read from the code.
 */
void Unk089BE3D0::vfunc_0C() {
    Mtx m;
    f32 s;

    s = this->unk34->unk4;
    mtx_identity(&m);
    m.m[0] = s;
    m.m[5] = s;
    m.m[10] = s;
    rot_y(&m, 6.2831855f * (360.0f * (1.0f - (f32)(u32)this->unk38 / (f32)(u32)this->unk3A) / 360.0f));
    {
        Unk089BE3D0_34 *r = this->unk34;
        f32 z = r->unk10.unk8;
        f32 y = r->unk10.unk4;
        f32 x = r->unk10.unk0;
        m.m[12] = x;
        m.m[13] = y;
        m.m[14] = z;
    }
    func_08862354(&m, (char *)this->unk2C->unk10);
    func_0886171C(this->unk2C, 0, this->unk30, this->unk34->unk0);
}

/* func_09CC3678_game_sub, overlay game_sub.ovl (ULES01213)
 *
 * Compares the pointer to member at +0x1C with a constant pointer to a
 * VIRTUAL member: the compiler emits {0, 0x18, 0} (this delta, vtable slot
 * offset, vptr offset) in the unit's .data, 12 bytes at 0x09CF8D60, with no
 * relocation. Offset 0x18 is the fifth virtual function (8-byte vtable
 * header). When equal, calls func_0884CBD8(D_089CBFFC, 5, obj,
 * *(obj + 0x34) + 0x10, 0). C is a placeholder class (vptr at +0); v0..v4
 * are placeholder names and are never referenced as symbols.
 */
void Unk089BE3D0::vfunc_10() {
    PMF pm = &Unk089BACBC::vfunc_18;
    bool eq = this->unk1C == pm;
    if (eq == true) {
        func_0884CBD8(D_089CBFFC, 5, (UnkObj_A *)(char *)this, *(char **)((char *)this + 0x34) + 0x10, 0);
    }
}

/* func_09CC3700_game_sub (game_sub.ovl, ULES01213)
 *
 * C++ (pointer to member). Clears the halfword at 0x38, sets 0x3A to
 * 200 + (random & 0x7F) (func_088900C4(D_08A631A0, 1)), calls the
 * object's virtual function at vtable offset 0x18, then stores the
 * pointer to member {0, 0x18, 0} (virtual) at 0x1C if __ptmf_test passes.
 * Owns the 12-byte PMF constant at 0x09CF8D70 (split by splat as
 * D_09CF8D70_game_sub + D_09CF8D78_game_sub).
 * C is a placeholder class; structure and member names are hypotheses
 * read from the code.
 */
void Unk089BE3D0::vfunc_14() {
    this->unk38 = 0;
    this->unk3A = (func_088900C4(D_08A631A0, 1) & 0x7F) + 200;
    this->vfunc_18();
    PMF pm = &Unk089BACBC::vfunc_18;
    if (pm) {
        this->unk1C = pm;
    }
}

/* game_sub.ovl: func_09CC37A0_game_sub (0x09CC37A0, 0x1C bytes).
 * Advances the halfword index at 0x38 by one, wrapping it modulo the
 * halfword count at 0x3A. */
/* func_09CC37A0_game_sub */
void Unk089BE3D0::vfunc_18() {
    *(u16 *)((char *)this + 0x38) = (*(u16 *)((char *)this + 0x38) + 1) % *(u16 *)((char *)this + 0x3A);
}
