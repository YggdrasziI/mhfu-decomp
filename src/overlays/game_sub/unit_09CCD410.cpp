/* unit_09CCD410: 0x09CCD410-0x09CCD738, module game_sub (ULES01213)
 *
 * The class Unk089BE630, but for its initialisation, which is just before. The
 * compiler writes its implicit destructor (func_09CCD6F8_game_sub) after its
 * functions.
 */
#pragma exceptions off
#pragma optimize_for_size off

#include "unk_camera.h"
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
extern Unk089CBBE4 *D_089CBBE4;
extern s32 func_088160F0(Unk089CBBE4 *, Vec *, f32, f32);
extern void func_08862354(Mtx *, char *);
extern void func_0886171C(UnkObj_A_50 *, UnkObj_A_80 *, UnkObj_A_70 *, s32);
extern Unk089CBFFC *D_089CBFFC;
extern s32 func_0884CBD8(Unk089CBFFC *, s32, UnkObj_A *, char *, s32);

}

static inline void vec_copy(Vec *src, Vec *dst) {
    asm {
        lv.q C000, 0(src)
        sv.q C000, 0(dst)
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

/* func_09CCD410_game_sub (game_sub.ovl, ULES01213)
 *
 * Sets the GE fog/alpha words, then draws the model at each point of the
 * list held at +0x34 that passes the visibility test func_088160F0.
 * Member names are hypotheses.
 */
void Unk089BE630::vfunc_0C() {
    f32 fa;
    f32 fb;
    Vec pos;
    Vec tmp;
    Mtx m;
    s32 i;
    f32 w;
    f32 h;
    f32 x, y, z;

    fa = 0.0f;
    fb = 1.0f - (f32)(this->unk38 & 0x3F) / 64.0f;
    w = 720.0f;
    h = 1450.0f;
    *D_089CC000 = (*(u32 *)&fa >> 8) | 0x4A000000;
    D_089CC000 += 1;
    *D_089CC000 = (*(u32 *)&fb >> 8) | 0x4B000000;
    D_089CC000 += 1;
    for (i = 0; i < this->unk34->unk2; i++) {
        vec_copy(&this->unk34->unk4[i], &pos);
        vec_copy(&pos, &tmp);
        if (func_088160F0(D_089CBBE4, &tmp, w, -h) != 0) {
            z = pos.z;
            y = pos.y;
            x = pos.x;
            mtx_identity(&m);
            m.m[12] = x;
            m.m[13] = y;
            m.m[14] = z;
            func_08862354(&m, (char *)this->unk2C->unk10);
            func_0886171C(this->unk2C, 0, this->unk30, this->unk34->unk0);
        }
    }
    *D_089CC000 = 0x4A000000;
    D_089CC000 += 1;
    *D_089CC000 = 0x4B000000;
    D_089CC000 += 1;
}

/* func_09CCD5E0_game_sub, overlay game_sub.ovl (ULES01213)
 *
 * Compares the pointer to member at +0x1C with a constant pointer to a
 * VIRTUAL member: the compiler emits {0, 0x18, 0} (this delta, vtable slot
 * offset, vptr offset) in the unit's .data, 12 bytes at 0x09CF91C8, with no
 * relocation. Offset 0x18 is the fifth virtual function (8-byte vtable
 * header). When equal, calls func_0884CBD8(D_089CBFFC, 5, obj, obj + 0x40,
 * 1). C is a placeholder class (vptr at +0); v0..v4 are placeholder names
 * and are never referenced as symbols. Matching notes: the member pointer
 * is a local (stack copy for __ptmf_cmpr); the result is a bool compared
 * with true (sltu/xori/andi then bnel against 1).
 */
void Unk089BE630::vfunc_10() {
    PMF pm = &Unk089BACBC::vfunc_18;
    bool eq = this->unk1C == pm;
    if (eq == true) {
        func_0884CBD8(D_089CBFFC, 5, (UnkObj_A *)(char *)this, (char *)this + 0x40, 1);
    }
}

/* func_09CCD660_game_sub (game_sub.ovl, ULES01213)
 *
 * C++ (pointer to member). Clears +0x40/+0x44/+0x48 and the halfword at
 * +0x38, calls the fifth virtual function of the object (vtable offset
 * 0x18), then stores the pointer-to-member constant &C::v4 at +0x1C if
 * __ptmf_test passes.
 * Owns the constant {0, 0x18, 0} = &C::v4 (virtual, vtable offset 0x18) at
 * 0x09CF91D8 (12 bytes, split by splat as D_09CF91D8_game_sub +
 * D_09CF91E0_game_sub). C and v0..v4 are placeholders.
 */
void Unk089BE630::vfunc_14() {
    *(s32 *)((char *)this + 0x40) = 0;
    *(s32 *)((char *)this + 0x44) = 0;
    *(s32 *)((char *)this + 0x48) = 0;
    *(s16 *)((char *)this + 0x38) = 0;
    ((Unk089BACBC *)(char *)this)->vfunc_18();
    PMF pm = &Unk089BACBC::vfunc_18;
    if (pm) {
        this->unk1C = pm;
    }
}

/* func_09CCD6E8_game_sub (game_sub.ovl, ULES01213), 0x09CCD6E8-0x09CCD6F8.
 *
 * Increments the halfword counter at 0x38 of its argument.
 */
void Unk089BE630::vfunc_18() {
    (*(u16 *)((char *)this + 0x38))++;
}
