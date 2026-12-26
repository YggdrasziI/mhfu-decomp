/* unit_09CCCE60: 0x09CCCE60-0x09CCD380, module game_sub (ULES01213)
 *
 * The class Unk089BE610, but for its initialisation, which is just before. The
 * compiler writes its implicit destructor (func_09CCD340_game_sub) after its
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

extern s32 *D_089CC000;
extern void func_0886171C(UnkObj_A_50 *, UnkObj_A_80 *, UnkObj_A_70 *, s32);
extern void func_08862354(float *, char *);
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

static inline void set_pm(Unk089BE610 *o, PMF pm) {
    if (pm) {
        o->unk1C = pm;
    }
}

/* func_09CCCE60_game_sub */
void Unk089BE610::vfunc_0C() {
    Mtx m;
    f32 x, y, z;

    *D_089CC000 = (*(u32 *)&this->unk38 >> 8) | 0x4B000000;
    D_089CC000 += 1;
    mtx_identity(&m);
    rot_y(&m, ANG(this->unk34));
    z = this->unk40.z;
    y = this->unk40.y;
    x = this->unk40.x;
    m.m[12] = x;
    m.m[13] = y;
    m.m[14] = z;
    func_08862354(m.m, (char *)this->unk2C->unk10);
    func_0886171C(this->unk2C, 0, this->unk30, 10);
    *D_089CC000 = 0x4B000000;
    D_089CC000 += 1;
}

/* func_09CCCFD0_game_sub, overlay game_sub.ovl (ULES01213)
 *
 * Compares the pointer to member at +0x1C with a constant pointer to a
 * VIRTUAL member: the compiler emits {0, 0x18, 0} (this delta, vtable slot
 * offset, vptr offset) in the unit's .data, 12 bytes at 0x09CF9188, with no
 * relocation. Offset 0x18 is the fifth virtual function (8-byte vtable
 * header). When equal, calls func_0884CBD8(D_089CBFFC, 7, obj,
 * obj + 0x40, 0). C is a placeholder class (vptr at +0); v0..v4
 * are placeholder names and are never referenced as symbols.
 */
void Unk089BE610::vfunc_10() {
    PMF pm = &Unk089BACBC::vfunc_18;
    bool eq = this->unk1C == pm;
    if (eq == true) {
        func_0884CBD8(D_089CBFFC, 7, (UnkObj_A *)(char *)this, (char *)this + 0x40, 0);
    }
}

/* func_09CCD058_game_sub (game_sub.ovl, ULES01213)
 *
 * C++ (virtual call, pointer to member). Stores the float bit patterns
 * 10000.0f / 0 / 8250.0f at 0x40/0x44/0x48, a func_088900C4 value at 0x34,
 * clears 0x38, calls virtual slot 0x18, then stores &C::v4 at 0x1C if
 * __ptmf_test passes. Owns the pointer-to-member constant
 * D_09CF9198_game_sub {0, 0x18, 0} (12 bytes, split by splat as
 * D_09CF9198_game_sub + D_09CF91A0_game_sub) in its .data.
 * Matching notes: the floats are stored as s32 bit patterns (lui/ori + sw).
 * Structure and member names are hypotheses read from the code.
 */
void Unk089BE610::vfunc_14() {
    *(s32 *)&this->unk40.x = 0x461C4000; /* 10000.0f */
    this->unk40.y = 0.0f;
    *(s32 *)&this->unk40.z = 0x4600E800; /* 8250.0f */
    this->unk34 = func_088900C4(D_08A631A0, 1);
    this->unk38 = 0.0f;
    this->vfunc_18();
    PMF pm = &Unk089BACBC::vfunc_18;
    if (pm) {
        this->unk1C = pm;
    }
}

/* func_09CCD108_game_sub */
void Unk089BE610::vfunc_18() {
    Mtx m;
    Vec v;
    Vec t;

    this->unk38 += 0.01f;
    if (this->unk38 >= 0.5f) {
        this->unk38 = 0.0f;
        mtx_identity(&m);
        v.z = 330.0f;
        v.x = 0.0f;
        v.y = 0.0f;
        rot_y(&m, 6.2831855f * (360.0f * (f32)(u32)this->unk34 / 65536.0f / 360.0f));
        vec_xform(&v, &m, &t);
        this->unk40.x += t.x;
        this->unk40.y += t.y;
        this->unk40.z += t.z;
    }
    if (this->unk40.x < 7500.0f || this->unk40.x > 12500.0f || this->unk40.z < 7000.0f || this->unk40.z > 9500.0f) {
        set_pm(this, &Unk089BACBC::vfunc_14);
    }
}
