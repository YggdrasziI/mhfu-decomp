/* unit_09CCA148: 0x09CCA148-0x09CCA538, module game_sub (ULES01213)
 *
 * The class Unk089BE570, but for its initialisation, which is just before. The
 * compiler writes its implicit destructor (func_09CCA4F8_game_sub) after its
 * functions.
 */
#pragma exceptions off
#pragma optimize_for_size off

#include "unk_mtx.h"
#include "unk_effects.h"
#include "unk_objects.h"
#include "unk_draw.h"

typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;
typedef void (Unk089BACBC::*PMF)();

extern "C" {

extern s32 *D_089CC000;
extern void func_08862354(Mtx *, char *);
extern void func_08862BB8(UnkObj_A_50 *, u16, u8);
extern void func_0886171C(UnkObj_A_50 *, UnkObj_A_80 *, UnkObj_A_70 *, s32);
extern Unk089CBFFC *D_089CBFFC;
extern s32 func_0884CBD8(Unk089CBFFC *, s32, UnkObj_A *, char *, s32);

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

static inline void mtx_trans(Mtx *m, f32 x, f32 y, f32 z) {
    mtx_identity(m);
    m->m[12] = x;
    m->m[13] = y;
    m->m[14] = z;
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

/* func_09CCA148_game_sub (game_sub.ovl, ULES01213)
 *
 * Draws a model: translation +0x40, rotation about y by the angle in
 * degrees at +0x54, alpha from the s16 at +0x52 (scaled by 12.75), a GE
 * texture value from the float at +0x58. Names are hypotheses read from
 * the code.
 * Optimized for speed (2*pi built by lui/ori). Matching notes: the
 * translation goes through an inline (identity, then x/y/z parameters, so
 * the loads come before vmidt.q).
 */
void Unk089BE570::vfunc_0C() {
    Mtx m;
    s32 *dl;

    *D_089CC000 = 0xE7000001;
    dl = D_089CC000;
    D_089CC000 = dl + 1;
    dl[1] = 0xDBFF0006;
    D_089CC000++;
    mtx_trans(&m, this->unk40.x, this->unk40.y, this->unk40.z);
    rot_y(&m, (2.0f * 3.1415927f) * ((f32)this->unk54 / 360.0f));
    func_08862354(&m, (char *)this->unk2C->unk10);
    func_08862BB8(this->unk2C, this->unk50, (u8)(255 - (u8)(u32)(12.75f * (f32)this->unk52)));
    *D_089CC000 = (*(u32 *)&this->unk58 >> 8) | 0x4B000000;
    D_089CC000++;
    func_0886171C(this->unk2C, 0, this->unk30, (u8)this->unk50);
    *D_089CC000 = 0x4B000000;
    dl = D_089CC000;
    D_089CC000 = dl + 1;
    dl[1] = 0xE7000000;
    dl = D_089CC000;
    D_089CC000 = dl + 1;
    dl[1] = 0xDBFF8007;
    D_089CC000++;
}

/* func_09CCA390_game_sub, overlay game_sub.ovl (ULES01213)
 *
 * Compares the pointer to member at +0x1C with a constant pointer to a
 * VIRTUAL member: the compiler emits {0, 0x18, 0} (this delta, vtable slot
 * offset, vptr offset) in the unit's .data, 12 bytes at 0x09CF9078, with no
 * relocation. Offset 0x18 is the fifth virtual function (8-byte vtable
 * header). When equal, calls func_0884CBD8(D_089CBFFC, 7, obj,
 * obj + 0x40, 0). C is a placeholder class (vptr at +0); v0..v4
 * are placeholder names and are never referenced as symbols.
 */
void Unk089BE570::vfunc_10() {
    PMF pm = &Unk089BACBC::vfunc_18;
    bool eq = this->unk1C == pm;
    if (eq == true) {
        func_0884CBD8(D_089CBFFC, 7, (UnkObj_A *)(char *)this, (char *)this + 0x40, 0);
    }
}

/* func_09CCA418_game_sub, overlay game_sub.ovl (ULES01213)
 *
 * Clears the halfword at +0x52 and the word at +0x58, then stores a
 * constant pointer to a VIRTUAL member at +0x1C when __ptmf_test accepts
 * it. The compiler emits {0, 0x18, 0} (this delta, vtable slot offset,
 * vptr offset) in the unit's .data, 12 bytes at 0x09CF9088. Offset 0x18 is
 * the fifth virtual function (8-byte vtable header). C is a placeholder
 * class; v0..v4 are placeholder names never referenced as symbols.
 */
void Unk089BE570::vfunc_14() {
    PMF pm;
    *(s16 *)((char *)this + 0x52) = 0;
    *(s32 *)((char *)this + 0x58) = 0;
    pm = &Unk089BACBC::vfunc_18;
    if (pm) {
        this->unk1C = pm;
    }
}

/* func_09CCA490_game_sub: step the counter at 0x52; at 20 clear bit 0 of 0x4, else raise the float at 0x58 by 0.05 up to 1.0. */
/* func_09CCA490_game_sub */
void Unk089BE570::vfunc_18() {
    if (++this->unk52 >= 20) {
        this->unk4 &= ~1;
        return;
    }
    this->unk58 += 0.05f;
    if (this->unk58 > 1.0f) {
        this->unk58 = 1.0f;
    }
}
