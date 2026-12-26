/* unit_09CC7C20: 0x09CC7C20-0x09CC8400, module game_sub (ULES01213)
 *
 * The class Unk089BE4F0, but for its initialisation, which is just before. The
 * compiler writes its implicit destructor (func_09CC83C0_game_sub) after its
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
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;
typedef void (Unk089BACBC::*PMF)();

extern "C" {

extern void func_0886171C(UnkObj_A_50 *, UnkObj_A_80 *, UnkObj_A_70 *, s32);
extern void func_08862354(Mtx *, char *);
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

static inline void rot_x4(Mtx *m, f32 ang) {
    f32 *pa = &ang;
    asm {
        lv.s S100, 0(pa)
        vcst.s S101, VFPU_2_PI
        vmul.s S100, S100, S101
        vidt.q C000
        vrot.q C010, S100, [0,C,S,0]
        vrot.q C020, S100, [0,-S,C,0]
        vidt.q C030
        vmmov.q E200, E000
        lv.q C100, 0(m)
        lv.q C110, 0x10(m)
        lv.q C120, 0x20(m)
        lv.q C130, 0x30(m)
        vmmul.q E200, E100, E000
        sv.q C200, 0(m)
        sv.q C210, 0x10(m)
        sv.q C220, 0x20(m)
        sv.q C230, 0x30(m)
    }
}

static inline void mtx_mul3(Mtx *dst, Mtx *a, Mtx *b) {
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

static inline void vec_copy(Vec *dst, Vec *src) {
    asm {
        lv.q C000, 0(src)
        sv.q C000, 0(dst)
    }
}

static inline void vec_set(Vec *dst, f32 x, f32 y, f32 z, f32 w) {
    f32 *px = &x;
    f32 *py = &y;
    f32 *pz = &z;
    f32 *pw = &w;
    asm {
        lv.s S000, 0(px)
        lv.s S001, 0(py)
        lv.s S002, 0(pz)
        lv.s S003, 0(pw)
        sv.q C000, 0(dst)
    }
}

static inline void vec_rot_y(Vec *v, f32 a) {
    f32 *pa = &a;
    asm {
        lv.q C000, 0(v)
        lv.q C100, 0(v)
        lv.s S110, 0(pa)
        vcst.s S111, VFPU_2_PI
        vmul.s S122, S110, S111
        vsin.s S120, S122
        vcos.s S121, S122
        vmul.s S000, S121, S100
        vmul.s S130, S120, S102
        vadd.s S000, S000, S130
        vmul.s S002, S120, S100
        vmul.s S130, S121, S102
        vsub.s S002, S130, S002
        sv.q C000, 0(v)
    }
}

static inline void vec_add(Vec *a, Vec *b, Vec *dst) {
    asm {
        lv.q C000, 0(a)
        lv.q C010, 0(b)
        vadd.t C000, C000, C010
        sv.q C000, 0(dst)
    }
}

/* func_09CC7C20_game_sub */
void Unk089BE4F0::vfunc_0C() {
    Mtx m;
    Mtx r;
    u16 k;
    f32 x, y, z;
    f32 ax;

    k = (*(u16 *)((char *)this + 0x3A) >> 1) & 3;
    z = *(f32 *)((char *)this + 0x68);
    y = *(f32 *)((char *)this + 0x64);
    x = *(f32 *)((char *)this + 0x60);
    mtx_identity(&m);
    m.m[12] = x;
    m.m[13] = y;
    m.m[14] = z;
    rot_y(&m, 6.2831855f * (360.0f * (f32)(u32)*(u16 *)((char *)this + 0x3E) / 65536.0f / 360.0f));
    ax = 6.2831855f * (360.0f * (f32)(u32)*(u16 *)((char *)this + 0x3C) / 65536.0f / 360.0f);
    mtx_identity(&r);
    rot_x4(&r, ax);
    mtx_mul3(&m, &r, &m);
    func_08862354(&m, (char *)this->unk2C->unk10);
    func_0886171C(this->unk2C, 0, this->unk30, (u8)(**(s16 **)((char *)this + 0x34) + k));
}

/* func_09CC7E58_game_sub, overlay game_sub.ovl (ULES01213)
 *
 * Compares the pointer to member at +0x1C with a constant pointer to a
 * VIRTUAL member: the compiler emits {0, 0x18, 0} (this delta, vtable slot
 * offset, vptr offset) in the unit's .data, 12 bytes at 0x09CF8F90, with no
 * relocation. Offset 0x18 is the fifth virtual function (8-byte vtable
 * header). When equal, calls func_0884CBD8(D_089CBFFC, 5, obj,
 * obj + 0x60, 0). C is a placeholder class (vptr at +0); v0..v4
 * are placeholder names and are never referenced as symbols.
 */
void Unk089BE4F0::vfunc_10() {
    PMF pm = &Unk089BACBC::vfunc_18;
    bool eq = this->unk1C == pm;
    if (eq == true) {
        func_0884CBD8(D_089CBFFC, 5, (UnkObj_A *)(char *)this, (char *)this + 0x60, 0);
    }
}

static inline void finish(Unk089BE4F0 *o) {
    o->vfunc_18();
    PMF pm = &Unk089BACBC::vfunc_18;
    if (pm) {
        o->unk1C = pm;
    }
}

/* func_09CC7EE0_game_sub (game_sub.ovl, ULES01213)
 *
 * C++ (pointer to member). Clears the halfwords at +0x38/+0x3A, picks a
 * random entry (index masked by the halfword at +0x2 of the block at
 * +0x34), copies its vector (16-byte entries at +0x8) to +0x60, sets
 * +0x40 to 0x32, stores a random value between two halfwords of the table
 * at +0x4 at +0x3E, sets +0x50 to {0, 12, 25, 0} rotated about Y by the
 * angle +0x3E, calls the fifth virtual method and stores the PMF constant
 * {0, 0x18, 0} (D_09CF8FA0_game_sub + D_09CF8FA8_game_sub, 12 bytes of
 * the unit's .data) at +0x1C if __ptmf_test passes. C and v0..v4 are
 * placeholder names; field names are hypotheses read from the code.
 * Speed setting. Matching notes: the table at +0x4 is read through
 * o->unk34 at each use (no local; a local moves the index into another
 * register); the PMF part is an inline so that its temporary sits below
 * the vector temporaries.
 */
void Unk089BE4F0::vfunc_14() {
    Unk089BE4F0_34 *p;
    s16 i;

    this->unk38 = 0;
    this->unk3A = 0;
    p = this->unk34;
    i = p->unk2 & func_088900C4(D_08A631A0, 1);
    vec_copy(&this->unk60, &p->unk8[i]);
    this->unk40 = 0x32;
    this->unk3E = this->unk34->unk4[i] + (u8)(u32)((f32)(this->unk34->unk4[i + 1] - this->unk34->unk4[i]) * (0.001f * (f32)(func_088900C4(D_08A631A0, 1) & 0x3FF)));
    this->unk3C = 0;
    vec_set(&this->unk50, 0.0f, 12.0f, 25.0f, 0.0f);
    vec_rot_y(&this->unk50, 6.2831855f * (360.0f * (f32)(u32)this->unk3E / 65536.0f / 360.0f));
    finish(this);
}

/* func_09CC8148_game_sub (game_sub.ovl, ULES01213)
 *
 * C++ (pointer to member). Steps the halfword at +0x3A, then a state
 * machine on the halfword at +0x38 with the countdown at +0x40: states 0
 * to 3 advance when the countdown runs out (states 1 and 2 also scale the
 * X/Z of the velocity at +0x50 by 0.8, state 2 turns the angle at +0x3C;
 * state 3 reloads a random countdown) and add the velocity at +0x50 to
 * the position at +0x60; state 4 stores the PMF constant {0, 0x14, 0}
 * (D_09CF8FB0_game_sub + D_09CF8FB8_game_sub, 12 bytes of the unit's
 * .data) at +0x1C when the countdown runs out and __ptmf_test passes.
 * C and v0..v3 are placeholder names; field names are hypotheses.
 */
void Unk089BE4F0::vfunc_18() {
    this->unk3A++;
    switch (this->unk38) {
    case 0:
        if (--this->unk40 <= 0) {
            this->unk38++;
            this->unk40 = 50;
        }
        vec_add(&this->unk60, &this->unk50, &this->unk60);
        break;
    case 1:
        if (--this->unk40 <= 0) {
            this->unk38++;
            this->unk40 = 50;
            this->unk50.x *= 0.8f;
            this->unk50.z *= 0.8f;
        }
        this->unk50.y -= 0.25f;
        vec_add(&this->unk60, &this->unk50, &this->unk60);
        break;
    case 2:
        if (--this->unk40 <= 0) {
            this->unk38++;
            this->unk40 = 50;
            this->unk50.x *= 0.8f;
            this->unk50.z *= 0.8f;
        }
        this->unk3C -= 0x60;
        this->unk50.y -= 0.2f;
        vec_add(&this->unk60, &this->unk50, &this->unk60);
        break;
    case 3:
        if (--this->unk40 <= 0) {
            this->unk38++;
            this->unk40 = (func_088900C4(D_08A631A0, 1) & 0xF) + 30;
        }
        vec_add(&this->unk60, &this->unk50, &this->unk60);
        break;
    case 4:
        if (--this->unk40 <= 0) {
            PMF pm = &Unk089BACBC::vfunc_14;
            if (pm) {
                this->unk1C = pm;
            }
        }
        break;
    }
}
