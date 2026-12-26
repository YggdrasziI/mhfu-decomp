/* unit_09CCD7C8: 0x09CCD7C8-0x09CCDC68, module game_sub (ULES01213)
 *
 * The class Unk089BE650, but for its initialisation, which is just before. The
 * compiler writes its implicit destructor (func_09CCDC28_game_sub) after its
 * functions.
 */
#pragma exceptions off
#pragma optimize_for_size off

#include "unk_model.h"
#include "unk_mtx.h"
#include "unk_effects.h"
#include "unk_objects.h"
#include "unk_draw.h"
#include "unk_player.h"
#include "unk_camera.h"
#include "unk_game.h"

typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;
typedef void (Unk089BACBC::*PMF)();

extern "C" {

extern u32 *D_089CC000;
extern f32 func_08897D28(f32);
extern void func_08862354(Mtx *, char *);
extern void func_0886171C(UnkObj_A_50 *, UnkObj_A_80 *, UnkObj_A_70 *, s32);
extern Unk089CBFFC *D_089CBFFC;
extern s32 func_0884CBD8(Unk089CBFFC *, s32, UnkObj_A *, char *, s32);
extern Unk089CC438 *D_089CC438;
extern Unk089CBBE4 *D_089CBBE4;
extern Unk09A4F0C4 *D_09A4F0C4;
extern Unk088CE05C *func_088DCEBC(Unk09A4F0C4 *, s32);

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

static inline void vec_zero(Vec *dst) {
    asm {
        vzero.q C000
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

static inline void vec_xform(Vec *src, char *m, Vec *dst) {
    asm {
        lv.q C100, 0(src)
        lv.q C200, 0(m)
        lv.q C210, 0x10(m)
        lv.q C220, 0x20(m)
        vmov.s S003, S103
        vtfm3.t C000, E200, C100
        sv.q C000, 0(dst)
    }
}

/* func_09CCD7C8_game_sub (game_sub.ovl, ULES01213)
 *
 * Draws a model part with two GE float24 values (commands 0x4A/0x4B)
 * chosen by the descriptor flags: a byte scaled by 1/256, or 1 - h/30
 * wrapped by func_08897D28. Identity draw matrix, draw call, then the
 * closing GE words. Field names are hypotheses.
 */
void Unk089BE650::vfunc_0C() {
    Mtx m;
    f32 u;
    f32 v;

    *D_089CC000 = 0xDBFF0007;
    D_089CC000 += 1;
    u = 0.0f;
    v = 0.0f;
    if (this->unk34->unk0 & 4) {
        u = 0.00390625f * (f32)(s32)*(u8 *)&this->unk38;
    } else if (this->unk34->unk0 & 8) {
        v = 1.0f - 0.033333335f * (f32)(u32)this->unk38;
        v = v - func_08897D28(v);
    }
    *D_089CC000 = (*(u32 *)&u >> 8) | 0x4A000000;
    D_089CC000 += 1;
    *D_089CC000 = (*(u32 *)&v >> 8) | 0x4B000000;
    D_089CC000 += 1;
    mtx_identity(&m);
    m.m[12] = 0.0f;
    m.m[13] = 0.0f;
    m.m[14] = 0.0f;
    func_08862354(&m, (char *)this->unk2C->unk10);
    func_0886171C((UnkObj_A_50 *)this->unk2C, 0, (UnkObj_A_70 *)this->unk30, this->unk34->unk2);
    *D_089CC000 = 0x4A000000;
    D_089CC000 += 1;
    *D_089CC000 = 0x4B000000;
    D_089CC000 += 1;
    *D_089CC000 = 0xDBFF8007;
    D_089CC000 += 1;
}

/* func_09CCD9B0_game_sub (game_sub.ovl, ULES01213)
 *
 * Compares the pointer to member at +0x1C with a constant pointer to a
 * VIRTUAL member: the compiler emits {0, 0x18, 0} (this delta, vtable slot
 * offset, vptr offset) in the unit's .data, 12 bytes at 0x09CF91F8, with no
 * relocation. When equal, calls func_0884CBD8(D_089CBFFC, 6, obj,
 * obj + 0x40, 1): the fifth argument reuses $t0 = 1 of the bool test.
 * C is a placeholder class (vptr at +0); v0..v4 are placeholder names.
 * Same shape as func_09CBB070_game_sub.
 */
void Unk089BE650::vfunc_10() {
    PMF pm = &Unk089BACBC::vfunc_18;
    bool eq = this->unk1C == pm;
    if (eq == true) {
        func_0884CBD8(D_089CBFFC, 6, (UnkObj_A *)(char *)this, (char *)this + 0x40, 1);
    }
}

/* func_09CCDA30_game_sub, overlay game_sub.ovl (ULES01213)
 *
 * Clears the 16-byte vector at +0x40 (vzero.q/sv.q) and the u16 at +0x38,
 * calls the object's fifth virtual function (vtable slot +0x18), then
 * stores a constant pointer to a VIRTUAL member at +0x1C when __ptmf_test
 * accepts it. The compiler emits {0, 0x18, 0} (this delta, vtable slot
 * offset, vptr offset) in the unit's .data, 12 bytes at 0x09CF9208
 * (D_09CF9208_game_sub and the first word of D_09CF9210_game_sub in the
 * split), with no relocation; it points at that same fifth virtual. C is a placeholder class (vptr at +0);
 * v0..v4 are placeholder names and are never referenced as symbols.
 */
void Unk089BE650::vfunc_14() {
    PMF pm;
    vec_zero((Vec *)((char *)this + 0x40));
    *(u16 *)((char *)this + 0x38) = 0;
    this->vfunc_18();
    pm = &Unk089BACBC::vfunc_18;
    if (pm) {
        this->unk1C = pm;
    }
}

/* func_09CCDAC0_game_sub: counts a frame, then by the flag word of its
 * record either takes the position of the current object (flag 1) or a fixed
 * offset transformed by the matrix at D_089CBBE4 + 0xC80 (flag 2) as the
 * position at +0x40. VFPU code in asm blocks; names are hypotheses.
 */
void Unk089BE650::vfunc_18() {
    u16 f;

    this->unk38++;
    f = this->unk34->unk0;
    if (f & 1) {
        Unk088CE05C *p = func_088DCEBC(D_09A4F0C4, D_089CC438->unk28);
        vec_set(&this->unk40, p->unk200.x, 0.0f, p->unk200.z, 0.0f);
    } else if (f & 2) {
        char *m = (char *)D_089CBBE4->unkC80;
        Vec v;
        vec_set(&v, 0.0f, 0.0f, 18000.0f, 0.0f);
        vec_xform(&v, m, &v);
        vec_set(&this->unk40, 10000.0f + v.x, v.y, 10000.0f + v.z, 0.0f);
    }
}
