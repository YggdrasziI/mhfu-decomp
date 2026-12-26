/* unit_09CCE8E8: 0x09CCE8E8-0x09CCF100, module game_sub (ULES01213)
 *
 * The class Unk089BE690, but for its initialisation, which is just before. The
 * compiler writes its implicit destructor (func_09CCF0C0_game_sub) after its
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
typedef int s32;
typedef unsigned int u32;
typedef float f32;
typedef unsigned short u16;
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

static inline void vec_zero(Vec *dst) {
    asm {
        vzero.q C000
        sv.q C000, 0(dst)
    }
}

static inline void set_pm(Unk089BE690 *o, PMF pm) {
    if (pm) {
        o->unk1C = pm;
    }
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

static inline void vec_xform(Vec *v, Mtx *m, Vec *dst) {
    asm {
        lv.q C100, 0(v)
        lv.q C200, 0(m)
        lv.q C210, 0x10(m)
        lv.q C220, 0x20(m)
        vmov.s S003, S103
        vtfm3.t C000, E200, C100
        sv.q C000, 0(dst)
    }
}

static inline void vec_add(Vec *dst, Vec *a, Vec *b) {
    asm {
        lv.q C000, 0(a)
        lv.q C010, 0(b)
        vadd.t C000, C000, C010
        sv.q C000, 0(dst)
    }
}

/* func_09CCE8E8_game_sub (game_sub.ovl, ULES01213)
 *
 * Writes a GE word, copies the position at 0x50 into the translation row
 * of the matrix at 0x60, uploads it (func_08862354), draws the model
 * (func_0886171C) and writes a closing GE word. Field names are hypotheses
 * read from the code.
 */
void Unk089BE690::vfunc_0C() {
    f32 x, y, z;

    *D_089CC000 = 0xDBFF0006;
    D_089CC000++;
    z = this->unk50.z;
    y = this->unk50.y;
    x = this->unk50.x;
    this->unk60.m[12] = x;
    this->unk60.m[13] = y;
    this->unk60.m[14] = z;
    func_08862354(&this->unk60, (char *)this->unk2C->unk10);
    func_0886171C(this->unk2C, 0, this->unk30, this->unk34->unk0);
    *D_089CC000 = 0xDBFF8007;
    D_089CC000++;
}

/* func_09CCE998_game_sub, overlay game_sub.ovl (ULES01213)
 *
 * Compares the pointer to member at +0x1C with a constant pointer to a
 * VIRTUAL member: the compiler emits {0, 0x18, 0} (this delta, vtable slot
 * offset, vptr offset) in the unit's .data, 12 bytes at 0x09CF9268, with no
 * relocation. Offset 0x18 is the fifth virtual function (8-byte vtable
 * header). When equal, calls func_0884CBD8(D_089CBFFC, 5, obj,
 * obj + 0x50, 0). C is a placeholder class (vptr at +0); v0..v4
 * are placeholder names and are never referenced as symbols.
 */
void Unk089BE690::vfunc_10() {
    PMF pm = &Unk089BACBC::vfunc_18;
    bool eq = this->unk1C == pm;
    if (eq == true) {
        func_0884CBD8(D_089CBFFC, 5, (UnkObj_A *)(char *)this, (char *)this + 0x50, 0);
    }
}

/* func_09CCEA20_game_sub */
void Unk089BE690::vfunc_14() {
    this->unk38 = 0;
    this->unk39 = 0;
    this->unk3C = 0;
    this->unk3A = 0;
    vec_set(&this->unk40, 0.0f, 0.0f, 5.0f, 0.0f);
    vec_zero(&this->unk50);
    this->unk50.x = this->unk34->unk10.x + (f32)(func_088900C4(D_08A631A0, 1) % (u16)(u32)this->unk34->unk20.x);
    this->unk50.y = this->unk34->unk10.y + (f32)(func_088900C4(D_08A631A0, 1) % (u16)(u32)this->unk34->unk20.y);
    this->unk50.z = this->unk34->unk10.z + (f32)(func_088900C4(D_08A631A0, 1) % (u16)(u32)this->unk34->unk20.z);
    (this)->vfunc_18();
    set_pm(this, &Unk089BACBC::vfunc_18);
}

/* func_09CCEC50_game_sub */
void Unk089BE690::vfunc_18() {
    Vec t;
    Unk089BE690_34 *b = this->unk34;

    if (b->unk10.x > this->unk50.x || this->unk50.x > b->unk10.x + b->unk20.x ||
        b->unk10.y > this->unk50.y || this->unk50.y > b->unk10.y + b->unk20.y ||
        b->unk10.z > this->unk50.z || this->unk50.z > b->unk10.z + b->unk20.z) {
        PMF pm = &Unk089BACBC::vfunc_14;
        if (pm) {
            this->unk1C = pm;
        }
        return;
    }
    switch (this->unk38) {
    case 0:
        this->unk3A = func_088900C4(D_08A631A0, 1) % 40 + 10;
        this->unk38 = func_088900C4(D_08A631A0, 1) % 3 + 1;
        break;
    case 1:
        if (--this->unk3A <= 0) {
            this->unk38 = 0;
        }
        break;
    case 2:
        if (--this->unk3A <= 0) {
            this->unk38 = 1;
        }
        this->unk3E -= 0x120;
        break;
    case 3:
        if (--this->unk3A <= 0) {
            this->unk38 = 1;
        }
        this->unk3E += 0x120;
        break;
    }
    switch (this->unk39) {
    case 0:
        this->unk3C = (func_088900C4(D_08A631A0, 1) & 0xF) + 5;
        this->unk39 = func_088900C4(D_08A631A0, 1) % 2 + 1;
        break;
    case 1:
        if (--this->unk3C <= 0) {
            this->unk39 = 0;
        }
        break;
    case 2:
        if (--this->unk3C <= 0) {
            this->unk3C = (func_088900C4(D_08A631A0, 1) & 0xF) + 5;
            this->unk39 = 1;
        }
        this->unk50.y += 1.0f;
        break;
    case 3:
        if (--this->unk3C <= 0) {
            this->unk3C = (func_088900C4(D_08A631A0, 1) & 0xF) + 5;
            this->unk39 = 1;
        }
        if (this->unk50.y > 50.0f) {
            this->unk50.y -= 1.0f;
        }
        break;
    }
    mtx_identity(&this->unk60);
    rot_y(&this->unk60, 6.2831855f * (360.0f * (f32)(u32)this->unk3E / 65536.0f / 360.0f));
    vec_xform(&this->unk40, &this->unk60, &t);
    vec_add(&this->unk50, &this->unk50, &t);
}
