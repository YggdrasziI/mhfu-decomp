/* unit_09CBB510: 0x09CBB510-0x09CBB970, module game_sub (ULES01213)
 *
 * The class Unk089BE210, but for its initialisation, which is just before. The
 * compiler writes its implicit destructor (func_09CBB930_game_sub) after its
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
extern void func_08862354(Mtx *, char *);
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

static inline void mtx_trans(Mtx *m, f32 x, f32 y, f32 z) {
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

static inline void set_pm(Unk089BE210 *o, PMF pm) {
    if (pm) {
        o->unk1C = pm;
    }
}

/* func_09CBB510_game_sub (game_sub.ovl, ULES01213)
 *
 * Draws a model at the position +0x40 (identity matrix with that
 * translation), with a GE texture V offset (0x4B command) equal to the
 * frame counter +0x52 over the period of the parameter block (+0x34, +0x8),
 * and an alpha/mode byte = block value + object offset (+0x54).
 * Names and structures are hypotheses read from the code.
 */
void Unk089BE210::vfunc_0C() {
    Mtx m;
    f32 fv;
    s16 a;
    s32 *dl;

    a = this->unk34->unk0 + this->unk54;
    *D_089CC000 = 0xDBFF0006;
    D_089CC000++;
    mtx_trans(&m, this->unk40.x, this->unk40.y, this->unk40.z);
    func_08862354(&m, (char *)this->unk2C->unk10);
    fv = (f32)(u32)this->unk52 / (f32)(u32)this->unk34->unk8;
    *D_089CC000 = (*(u32 *)&fv >> 8) | 0x4B000000;
    D_089CC000++;
    func_0886171C(this->unk2C, 0, this->unk30, (u8)a);
    *D_089CC000 = 0xDBFF8007;
    dl = D_089CC000;
    D_089CC000 = dl + 1;
    dl[1] = 0x4B000000;
    D_089CC000++;
}

/* func_09CBB6A0_game_sub (game_sub.ovl, ULES01213)
 *
 * C++ (pointer to member). If the pointer to member at +0x1C equals
 * &C::v4 ({0, 0x18, 0}), calls func_0884CBD8(D_089CBFFC, 6, o, o + 0x40, 1).
 * Owns D_09CF8538_game_sub (12 bytes, the PMF constant).
 * Structure and member names are hypotheses read from the code.
 */
void Unk089BE210::vfunc_10() {
    PMF pm = &Unk089BACBC::vfunc_18;

    if ((u8)(this->unk1C == pm) == 1) {
        func_0884CBD8(D_089CBFFC, 6, (UnkObj_A *)this, (char *)this + 0x40, 1);
    }
}

/* func_09CBB720_game_sub (game_sub.ovl, ULES01213)
 *
 * C++ (pointer to member). Draws +0x54 = rand % range->unk2 and +0x50 =
 * range->unk4 + rand % range->unk6 (func_088900C4 on D_08A631A0), clears
 * +0x52/+0x56 and the vector at +0x40, calls virtual slot 4, then stores
 * the pointer to member &C::v4 ({0, 0x18, 0}) at +0x1C if __ptmf_test
 * passes (set_pm inline: puts the PMF temporary below the vec_set slots).
 * Owns D_09CF8548_game_sub (12 bytes with D_09CF8550_game_sub, the PMF
 * constant).
 * Structure and member names are hypotheses read from the code.
 */
void Unk089BE210::vfunc_14() {
    Unk089BE210_34 *r;

    this->unk54 = func_088900C4(D_08A631A0, 1) % this->unk34->unk2;
    r = this->unk34;
    this->unk50 = r->unk4 + func_088900C4(D_08A631A0, 1) % r->unk6;
    this->unk56 = 0;
    this->unk52 = 0;
    vec_set(&this->unk40, 0.0f, 0.0f, 0.0f, 0.0f);
    this->vfunc_18();
    set_pm(this, &Unk089BACBC::vfunc_18);
}

/* func_09CBB840_game_sub (game_sub.ovl, ULES01213)
 *
 * Two-state timer: in state 0 a counter (+0x52) runs up to a limit (+0x50),
 * then the state goes to 1 and +0x54 gets a random value modulo the
 * parameter block's +0x2; in state 1 the counter runs up to the block's
 * +0x8, then the state returns to 0 and a new limit is drawn as
 * +0x4 + random % +0x6. Names are hypotheses read from the code.
 */
void Unk089BE210::vfunc_18() {
    Unk089BE210_34 *p;

    switch (this->unk56) {
    case 0:
        if (++this->unk52 >= this->unk50) {
            this->unk56++;
            this->unk52 = 0;
            this->unk54 = (u16)func_088900C4(D_08A631A0, 1) % this->unk34->unk2;
        }
        break;
    case 1:
        if (++this->unk52 >= this->unk34->unk8) {
            this->unk56 = 0;
            this->unk52 = 0;
            p = this->unk34;
            this->unk50 = p->unk4 + (u16)func_088900C4(D_08A631A0, 1) % p->unk6;
        }
        break;
    }
}
