/* unit_09CBC100: 0x09CBC100-0x09CBC6E8, module game_sub (ULES01213)
 *
 * The class Unk089BE250, but for its initialisation and its destructor, which are just
 * before.
 */
#pragma exceptions off
#pragma optimize_for_size off

#include "unk_mtx.h"
#include "unk_effects.h"
#include "unk_objects.h"
#include "unk_draw.h"
#include "unk_game.h"
#include "unk_sound.h"
#include "unk_stage.h"

typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;
typedef void (Unk089BACBC::*PMF)();

extern "C" {

extern void func_08862354(Mtx *, char *);
extern void func_0886171C(UnkObj_A_50 *, UnkObj_A_80 *, UnkObj_A_70 *, s32);
extern Unk089CBFFC *D_089CBFFC;
extern Unk089CC438 *D_089CC438;
extern s32 func_0884CBD8(Unk089CBFFC *, s32, UnkObj_A *, char *, s32);
extern Unk08A62D8C *D_08A62D8C;
extern Unk09A4F060 *D_09A4F060;
extern u8 func_0884FA5C(Unk089CC438 *, s32);
extern void func_08885494(Unk08A62D8C *, s32, s32, s32, s32);
extern s32 func_088C6BCC(Unk09A4F060 *, s32, s32, s32, s32, s32, char *, s32);
extern s32 func_088855C4(Unk08A62D8C *, s32, s32, s32);
extern void *func_08897BD8(Vec *, Vec *, Vec *);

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

static inline void mtx_translation(Mtx *m, f32 x, f32 y, f32 z) {
    mtx_identity(m);
    m->m[12] = x;
    m->m[13] = y;
    m->m[14] = z;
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

static inline void set_pm(Unk089BE250 *o, PMF pm) {
    if (pm) {
        o->unk1C = pm;
    }
}

static inline void vec_sub(Vec *dst, Vec *a, Vec *b) {
    asm {
        lv.q C000, 0(a)
        lv.q C010, 0(b)
        vsub.q C000, C000, C010
        sv.q C000, 0(dst)
    }
}

static inline void vec_scale(Vec *v, f32 s) {
    f32 *ps = &s;
    asm {
        lv.q C000, 0(v)
        lv.s S010, 0(ps)
        vscl.q C000, C000, S010
        sv.q C000, 0(v)
    }
}

/* func_09CBC100_game_sub */
void Unk089BE250::vfunc_0C() {
    Mtx m;

    mtx_translation(&m, this->unk50.x, this->unk50.y, this->unk50.z);
    if (this->unk28 & 2) {
        rot_y(&m, 0.52359879f * sin_vfpu(ANG(this->unk46 << 8)));
    }
    func_08862354(&m, (char *)this->unk2C->unk10);
    func_0886171C(this->unk2C, 0, this->unk30, (u8)(this->unk44 + this->unk36));
}

/* func_09CBC250_game_sub, overlay game_sub.ovl (ULES01213)
 *
 * Same shape as func_09CBB070_game_sub: compares the pointer to member at
 * +0x1C with a constant pointer to the fifth virtual member ({0, 0x18, 0},
 * 12 bytes emitted by the compiler in the unit's .data, at 0x09CF85B8 in
 * the original). When equal, and unless bit 2 of the word at +0x28 is set
 * together with bit 0 of the byte at D_089CC438 + 0x419, calls
 * func_0884CBD8(D_089CBFFC, 5, obj, obj + 0x50, 0). C is a placeholder
 * class (vptr at +0); v0..v4 are placeholder names.
 */
void Unk089BE250::vfunc_10() {
    PMF pm = &Unk089BACBC::vfunc_18;
    bool eq = this->unk1C == pm;
    if (eq == true) {
        if ((this->unk28 & 4) == 0 || (D_089CC438->unk419 & 1) == 0) {
            func_0884CBD8(D_089CBFFC, 5, (UnkObj_A *)(char *)this, (char *)this + 0x50, 0);
        }
    }
}

/* func_09CBC300_game_sub (game_sub.ovl, ULES01213)
 *
 * C++ (virtual call, pointer to member). Copies h36 to h44, clears h46,
 * sets the vector at 0x50 from the position pointed to by 0x3C (w = 0),
 * then starts a sound or an effect depending on global flags, calls the
 * virtual method v4 and stores &C::v4 at 0x1C if __ptmf_test passes.
 * Owns the pointer-to-member constant D_09CF85C8_game_sub {0, 0x18, 0}
 * (12 bytes, split by splat as D_09CF85C8_game_sub + D_09CF85D0_game_sub).
 * Matching notes: the pointer-to-member store is a static inline helper
 * (its local then sits below the vec_set arguments on the stack); the flag
 * test is written (s32)((x & 1) != 0) == 0 to keep the sltu.
 * Structure and member names are hypotheses read from the code.
 */
void Unk089BE250::vfunc_14() {
    Vec *p;

    this->unk44 = this->unk36;
    this->unk46 = 0;
    p = this->unk3C;
    vec_set(&this->unk50, p->x, p->y, p->z, 0.0f);
    if ((s32)((D_089CC438->unk6AF14 & 1) != 0) == 0 && func_0884FA5C(D_089CC438, 0) == 1) {
        func_08885494(D_08A62D8C, 6, 0x80, 0, 0);
    } else if (D_089CC438->unk6AF0E == 0x2E) {
        this->unk60 = func_088C6BCC(D_09A4F060, 6, 0x6D, 0, 0x80, 0, (char *)&this->unk50, 6);
    } else if (D_089CC438->unk6AF0E != 0x52) {
        this->unk60 = func_088C6BCC(D_09A4F060, 6, 0x52, 0, 0x80, 0, (char *)&this->unk50, 0x19);
    }
    this->vfunc_18();
    set_pm(this, &Unk089BACBC::vfunc_18);
}

/* func_09CBC4B0_game_sub (game_sub.ovl, ULES01213)
 *
 * Per-frame update: advances the cyclic counter h44 modulo h34, counts h46,
 * moves the vector at 0x50 a step h48 / h38 of the way from *p40 to *p3C
 * when flag 1 is set, then starts a sound or an effect depending on global
 * flags. Structure and member names are hypotheses read from the code.
 * Matching notes: vec_sub takes (dst, a, b) so that its address registers
 * come out as in the original; h46 is u16 (lhu), the byte at 0x419 u8.
 */
void Unk089BE250::vfunc_18() {
    Vec d;

    this->unk44 = (this->unk44 + 1) % this->unk34;
    this->unk46++;
    if ((this->unk28 & 1) && this->unk48 < this->unk38) {
        vec_sub(&d, this->unk40, this->unk3C);
        vec_scale(&d, (f32)(u32)this->unk48 / (f32)(u32)this->unk38);
        func_08897BD8(&this->unk50, this->unk3C, &d);
        this->unk48++;
    }
    if ((s32)((D_089CC438->unk6AF14 & 1) != 0) == 0 && func_0884FA5C(D_089CC438, 0) == 1) {
        if (func_088855C4(D_08A62D8C, 6, 0x80, 0) != 0) {
            func_08885494(D_08A62D8C, 6, 0x80, 0, 0);
        }
    } else if (!(this->unk28 & 4) || !(D_089CC438->unk419 & 1)) {
        if (D_089CC438->unk6AF0E == 0x2E) {
            func_088C6BCC(D_09A4F060, 6, 0x6D, 0, 0x80, 0, (char *)&this->unk50, 6);
        } else if (D_089CC438->unk6AF0E != 0x52) {
            func_088C6BCC(D_09A4F060, 6, 0x52, 0, 0x80, 0, (char *)&this->unk50, 0x19);
        }
    }
}
