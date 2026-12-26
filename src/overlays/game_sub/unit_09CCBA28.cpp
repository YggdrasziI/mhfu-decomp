/* unit_09CCBA28: 0x09CCBA28-0x09CCC188, module game_sub (ULES01213)
 *
 * The class Unk089BE5D0, but for its initialisation, which is just before. The
 * compiler writes its implicit destructor (func_09CCC148_game_sub) after its
 * functions.
 */
#pragma exceptions off
#pragma optimize_for_size off

#include "unk_camera.h"
#include "unk_mtx.h"
#include "unk_effects.h"
#include "unk_objects.h"
#include "unk_draw.h"
#include "unk_main.h"

typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;
typedef void (Unk089BACBC::*PMF)();

extern "C" {

extern s32 *D_089CC000;
extern Unk089CBBE4 *D_089CBBE4;
extern void func_08862354(Mtx *, char *);
extern void func_08862800(UnkObj_A_50 *, u16, u8, u8, u8);
extern void func_088629DC(UnkObj_A_50 *, u16, u8, u8, u8);
extern void func_08862BB8(UnkObj_A_50 *, u16, u8);
extern void func_0886171C(UnkObj_A_50 *, UnkObj_A_80 *, UnkObj_A_70 *, s32);
extern Unk089CBFFC *D_089CBFFC;
extern s32 func_0884CBD8(Unk089CBFFC *, s32, UnkObj_A *, char *, s32);
extern Unk08A631A0 *D_08A631A0;
extern u16 func_088900C4(Unk08A631A0 *, s32);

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

static inline void mul33(Mtx *dst, Mtx *a, char *b) {
    asm {
        lv.q C100, 0(a)
        lv.q C110, 0x10(a)
        lv.q C120, 0x20(a)
        lv.q C200, 0(b)
        lv.q C210, 0x10(b)
        lv.q C220, 0x20(b)
        vmmul.t E000, E100, E200
        sv.s S000, 0(dst)
        sv.s S001, 4(dst)
        sv.s S002, 8(dst)
        sv.s S010, 0x10(dst)
        sv.s S011, 0x14(dst)
        sv.s S012, 0x18(dst)
        sv.s S020, 0x20(dst)
        sv.s S021, 0x24(dst)
        sv.s S022, 0x28(dst)
    }
}

static inline void vec_copy(Vec *src, Vec *dst) {
    asm {
        lv.q C000, 0(src)
        sv.q C000, 0(dst)
    }
}

static inline void vec_add(Vec *b, Vec *a, Vec *dst) {
    asm {
        lv.q C000, 0(a)
        lv.q C010, 0(b)
        vadd.t C000, C000, C010
        sv.q C000, 0(dst)
    }
}

static inline f32 cos_vfpu(f32 x) {
    f32 r;
    f32 *pr = &r;
    f32 *px = &x;
    asm {
        lv.s S000, 0(px)
        vcst.s S001, VFPU_2_PI
        vmul.s S000, S000, S001
        vcos.s S010, S000
        sv.s S010, 0(pr)
    }
    return r;
}

static inline f32 abs_vfpu(f32 x) {
    f32 r;
    f32 *pr = &r;
    f32 *px = &x;
    asm {
        lv.s S000, 0(px)
        vabs.s S010, S000
        sv.s S010, 0(pr)
    }
    return r;
}

static inline void set_func(Unk089BE5D0 *p, PMF pm) {
    if (pm) {
        p->unk1C = pm;
    }
}

/* func_09CCBA28_game_sub (game_sub.ovl, ULES01213)
 *
 * Draws a model, optionally scaled by the float at +0x40 (flag bit 0 at
 * +0x28), with an alpha of 255 * that float. Field names are hypotheses
 * read from the code.
 */
void Unk089BE5D0::vfunc_0C() {
    Mtx m;
    u8 alpha;
    f32 s;
    f32 ax;
    f32 ay;
    f32 az;

    *D_089CC000 = 0xDBFF0006;
    D_089CC000 += 1;
    *D_089CC000 = 0xE7000001;
    D_089CC000 += 1;
    if (this->unk28 & 1) {
        s = this->unk40;
        mtx_identity(&m);
        m.m[0] = s;
        m.m[5] = s;
        m.m[10] = s;
    } else {
        mtx_identity(&m);
    }
    az = this->unk50.z;
    ay = this->unk50.y;
    ax = this->unk50.x;
    m.m[12] = ax;
    m.m[13] = ay;
    m.m[14] = az;
    mul33(&m, &m, (char *)D_089CBBE4->unkC80);
    func_08862354(&m, (char *)this->unk2C->unk10);
    alpha = (u32)(255.0f * this->unk40);
    func_08862800(this->unk2C, this->unk38, 0xFF, 0xFF, 0xFF);
    func_088629DC(this->unk2C, this->unk38, 0xFF, 0xFF, 0xFF);
    func_08862BB8(this->unk2C, this->unk38, alpha);
    func_0886171C(this->unk2C, 0, this->unk30, (u8)this->unk38);
    *D_089CC000 = 0xDBFF8007;
    D_089CC000 += 1;
    *D_089CC000 = 0xE7000000;
    D_089CC000 += 1;
}

/* func_09CCBC40_game_sub, overlay game_sub.ovl (ULES01213)
 *
 * Compares the pointer to member at +0x1C with a constant pointer to a
 * VIRTUAL member: the compiler emits {0, 0x18, 0} (this delta, vtable slot
 * offset, vptr offset) in the unit's .data, 12 bytes at 0x09CF9108, with no
 * relocation. Offset 0x18 is the fifth virtual function (8-byte vtable
 * header). When equal, calls func_0884CBD8(D_089CBFFC, 7, obj,
 * obj + 0x50, 0). C is a placeholder class (vptr at +0); v0..v4
 * are placeholder names and are never referenced as symbols.
 */
void Unk089BE5D0::vfunc_10() {
    PMF pm = &Unk089BACBC::vfunc_18;
    bool eq = this->unk1C == pm;
    if (eq == true) {
        func_0884CBD8(D_089CBFFC, 7, (UnkObj_A *)(char *)this, (char *)this + 0x50, 0);
    }
}

/* func_09CCBCC8_game_sub, overlay game_sub.ovl (ULES01213)
 *
 * When bit 2 of +0x28 is set, +0x50 = +0x60 + a random offset in
 * [-r/2, r/2) per axis (r = floats +0x70/+0x74/+0x78), else +0x50 = +0x60.
 * Then resets a few fields, draws random values, and stores the constant
 * pointer to member {0, 0x18, 0} (D_09CF9118, 12 bytes, the unit's .data:
 * fifth virtual of placeholder class C) at +0x1C when it is not null.
 */
void Unk089BE5D0::vfunc_14() {
    PMF pm;
    Vec t __attribute__((aligned(16)));
    if (this->unk28 & 4) {
        t.x = (f32)((u16)func_088900C4(D_08A631A0, 1) % (s32)this->unk70.x) - 0.5f * this->unk70.x;
        t.y = (f32)((u16)func_088900C4(D_08A631A0, 1) % (s32)this->unk70.y) - 0.5f * this->unk70.y;
        t.z = (f32)((u16)func_088900C4(D_08A631A0, 1) % (s32)this->unk70.z) - 0.5f * this->unk70.z;
        vec_add(&t, &this->unk60, &this->unk50);
    } else {
        vec_copy(&this->unk60, &this->unk50);
    }
    this->unk34 = 0;
    this->unk3A = 0;
    this->unk3C = (((u16)func_088900C4(D_08A631A0, 1) & 3) + 5) * 60;
    this->unk35 = (u16)func_088900C4(D_08A631A0, 1) & 1;
    this->unk36 = (u16)func_088900C4(D_08A631A0, 1) & 1;
    this->unk40 = 1.0f;
    pm = &Unk089BACBC::vfunc_18;
    if (pm) {
        this->unk1C = pm;
    }
}

/* func_09CCBEC0_game_sub, overlay game_sub.ovl (ULES01213)
 *
 * Two-state update. State 0 counts +0x3A up to +0x3C, setting +0x40 to
 * |cos| of the scaled counter, then moves to state 1 with +0x3A = 10; it
 * also adds two random steps (sign from +0x35/+0x36) to +0x50/+0x58 and
 * their mean to +0x54. State 1 counts +0x3A down, damping +0x40; at zero it
 * stores a constant pointer to a VIRTUAL member at +0x1C (if +0x28 bit 1)
 * or clears bit 0 of +0x04. The compiler emits {0, 0x14, 0} in the unit's
 * .data, 12 bytes at 0x09CF9128. C and v0..v3 are placeholder names.
 */
void Unk089BE5D0::vfunc_18() {
    f32 a;
    f32 b;
    switch (this->unk34) {
    case 0:
        this->unk3A = this->unk3A + 1;
        if (this->unk3A >= *(u16 *)&this->unk3C) {
            this->unk34 = this->unk34 + 1;
            this->unk3A = 10;
        } else {
            this->unk40 = abs_vfpu(cos_vfpu(6.2831855f * ((360.0f * (f32)(this->unk3A << 10)) / 65536.0f / 360.0f)));
        }
        a = 0.2f + 0.02f * (f32)(func_088900C4(D_08A631A0, 1) & 0x3F);
        b = 0.2f + 0.02f * (f32)(func_088900C4(D_08A631A0, 1) & 0x3F);
        if (this->unk35) {
            a *= -1.0f;
        }
        if (this->unk36) {
            b *= -1.0f;
        }
        *(f32 *)&this->unk50 += a;
        this->unk50.z += b;
        this->unk50.y += (a + b) / 2.0f;
        break;
    case 1:
        if (--this->unk3A <= 0) {
            if (this->unk28 & 2) {
                set_func(this, &Unk089BACBC::vfunc_14);
                return;
            }
            this->unk4 &= ~1;
            return;
        }
        this->unk40 = this->unk40 - this->unk40 / 10.0f;
        break;
    }
}
