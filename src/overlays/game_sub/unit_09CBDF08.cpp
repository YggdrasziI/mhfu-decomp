/* unit_09CBDF08: 0x09CBDF08-0x09CBE7F0, module game_sub (ULES01213)
 *
 * The class Unk089BE2B0, but for its initialisation, which is just before. The
 * compiler writes its implicit destructor (func_09CBE7B0_game_sub) after its
 * functions.
 */
#pragma exceptions off
#pragma optimize_for_size off

#include "unk_camera.h"
#include "unk_mtx.h"
#include "unk_effects.h"
#include "unk_objects.h"
#include "unk_draw.h"
#include "unk_stage.h"

typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;
typedef void (Unk089BACBC::*PMF)();

extern "C" {

extern u32 *D_089CC000;
extern Unk089CBBE4 *D_089CBBE4;
extern void func_08862354(Mtx *, char *);
extern void func_08862800(UnkObj_A_50 *, u16, u8, u8, u8);
extern void func_088629DC(UnkObj_A_50 *, u16, u8, u8, u8);
extern void func_08862BB8(UnkObj_A_50 *, u16, u8);
extern void func_0886171C(UnkObj_A_50 *, UnkObj_A_80 *, UnkObj_A_70 *, s32);
extern Unk089CBFFC *D_089CBFFC;
extern s32 func_0884CBD8(Unk089CBFFC *, u8, UnkObj_A *, float *, s32);
extern Unk09A4F060 *D_09A4F060;
extern s32 func_088C6AC8(Unk09A4F060 *);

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

static inline void rot_y2(Mtx *m, u16 a, u16 b) { rot_y(m, 6.2831855f * a / b); }

static inline void set_pm(Unk089BE2B0 *o, PMF pm) {
    if (pm) {
        o->unk1C = pm;
    }
}

/* func_09CBDF08_game_sub (game_sub.ovl, ULES01213)
 *
 * Draws a model part: GE state words, model matrix (optional scale vector,
 * translation, Y angle from two halfwords, optional 3x3 view rotation from
 * D_089CBBE4 + 0xCC0), two GE float24 values (commands 0x4A/0x4B) chosen by
 * the flag word, colours, then the draw call. Field names are hypotheses.
 * Optimized for speed. Matching notes: the Y angle goes through an inline
 * helper taking the two halfwords as u16 parameters (loads both first, a0/a1).
 */
void Unk089BE2B0::vfunc_0C() {
    Mtx m;
    f32 fa;
    f32 fb;
    f32 fc;
    f32 fd;
    f32 fe;
    f32 ff;
    f32 x;
    f32 y;
    f32 z;

    *D_089CC000 = 0xDBFF0006;
    D_089CC000 += 1;
    if (this->unk28 & 0x40) {
        *D_089CC000 = 0xE7000001;
        D_089CC000 += 1;
    }
    if (this->unk48 != 0) {
        z = this->unk48->unk8;
        y = this->unk48->unk4;
        x = this->unk48->unk0;
        mtx_identity(&m);
        m.m[0] = x;
        m.m[5] = y;
        m.m[10] = z;
        z = this->unk44->unk8;
        y = this->unk44->unk4;
        x = this->unk44->unk0;
        m.m[12] = x;
        m.m[13] = y;
        m.m[14] = z;
    } else {
        z = this->unk44->unk8;
        y = this->unk44->unk4;
        x = this->unk44->unk0;
        mtx_identity(&m);
        m.m[12] = x;
        m.m[13] = y;
        m.m[14] = z;
    }
    if (this->unk28 & 0x2) {
        rot_y2(&m, this->unk4E, this->unk3A);
    }
    if (this->unk28 & 0x20) {
        mul33(&m, &m, (char *)D_089CBBE4->unkCC0);
    }
    func_08862354(&m, (char *)this->unk2C->unk10);
    if (this->unk28 & 0x4) {
        if (this->unk36 != 0) {
            fa = (f32)this->unk50 / (f32)this->unk36;
            *D_089CC000 = (*(u32 *)&fa >> 8) | 0x4A000000;
            D_089CC000 += 1;
        }
        if (this->unk38 != 0) {
            fb = (f32)this->unk52 / (f32)this->unk38;
            *D_089CC000 = (*(u32 *)&fb >> 8) | 0x4B000000;
            D_089CC000 += 1;
        }
    }
    if (this->unk28 & 0x8) {
        if (this->unk36 != 0) {
            fc = 1.0f - (f32)this->unk50 / (f32)this->unk36;
            *D_089CC000 = (*(u32 *)&fc >> 8) | 0x4A000000;
            D_089CC000 += 1;
        }
        if (this->unk38 != 0) {
            fd = 1.0f - (f32)this->unk52 / (f32)this->unk38;
            *D_089CC000 = (*(u32 *)&fd >> 8) | 0x4B000000;
            D_089CC000 += 1;
        }
    } else if (this->unk28 & 0x10) {
        fe = 0.25f * (f32)((this->unk50 >> 1) & 3);
        ff = 0.25f * (f32)((this->unk52 >> 3) & 3);
        *D_089CC000 = (*(u32 *)&fe >> 8) | 0x4A000000;
        D_089CC000 += 1;
        *D_089CC000 = (*(u32 *)&ff >> 8) | 0x4B000000;
        D_089CC000 += 1;
    }
    if (this->unk28 & 0x81) {
        func_08862BB8(this->unk2C, this->unk3C, this->unk4C);
    }
    func_08862800(this->unk2C, this->unk3C, 0xFF, 0xFF, 0xFF);
    func_088629DC(this->unk2C, this->unk3C, 0xFF, 0xFF, 0xFF);
    func_0886171C(this->unk2C, 0, this->unk30, (u8)this->unk3C);
    *D_089CC000 = 0xE7000000;
    D_089CC000 += 1;
    *D_089CC000 = 0x4A000000;
    D_089CC000 += 1;
    *D_089CC000 = 0x4B000000;
    D_089CC000 += 1;
    *D_089CC000 = 0xDBFF8007;
    D_089CC000 += 1;
}

/* func_09CBE558_game_sub (game_sub.ovl, ULES01213)
 *
 * C++ (pointer to member). If the pointer to member at +0x1C equals
 * &C::v4 ({0, 0x18, 0}), calls
 * func_0884CBD8(D_089CBFFC, o->unk34, o, o->unk44, 1).
 * Owns D_09CF8648_game_sub (12 bytes, the PMF constant).
 * Structure and member names are hypotheses read from the code.
 */
void Unk089BE2B0::vfunc_10() {
    PMF pm = &Unk089BACBC::vfunc_18;

    if ((u8)(this->unk1C == pm) == 1) {
        func_0884CBD8(D_089CBFFC, this->unk34, (UnkObj_A *)this, &this->unk44->unk0, 1);
    }
}

/* func_09CBE5D8_game_sub (game_sub.ovl, ULES01213)
 *
 * C++ (virtual call, pointer to member). Clears the halfwords at 0x4E,
 * 0x50 and 0x52, clears the byte at 0x4C when bit 0x80 of the word at 0x28
 * is set, calls the virtual method v4 and stores &C::v4 at 0x1C if
 * __ptmf_test passes.
 * Owns the pointer-to-member constant D_09CF8658_game_sub {0, 0x18, 0}
 * (12 bytes, split by splat as D_09CF8658_game_sub + D_09CF8660_game_sub).
 * Structure and member names are hypotheses read from the code.
 */
void Unk089BE2B0::vfunc_14() {
    this->unk50 = 0;
    this->unk52 = 0;
    this->unk4E = 0;
    if (this->unk28 & 0x80) {
        this->unk4C = 0;
    }
    this->vfunc_18();
    set_pm(this, &Unk089BACBC::vfunc_18);
}

/* func_09CBE670_game_sub: advances the counters at +0x4E/+0x50/+0x52
 * (modulo +0x3A/+0x36/+0x38 or plain increments, by the flags at +0x28),
 * moves the byte at +0x4C towards a table value by steps of 8 (flag 1)
 * and raises it by 8 up to 0xC0 (flag 0x80). */
/* func_09CBE670_game_sub */
void Unk089BE2B0::vfunc_18() {
    s32 t;
    s32 v;

    if (this->unk28 & 0xC) {
        this->unk50 = (this->unk50 + 1) % this->unk36;
        this->unk52 = (this->unk52 + 1) % this->unk38;
    } else if (this->unk28 & 0x10) {
        this->unk50++;
        this->unk52++;
    }
    this->unk4E = (this->unk4E + 1) % this->unk3A;
    if (this->unk28 & 1) {
        t = this->unk40[func_088C6AC8(D_09A4F060)];
        if (t < this->unk4C) {
            v = this->unk4C - 8;
            if (t < v) {
                this->unk4C = v;
            } else {
                this->unk4C = t;
            }
        }
        if (this->unk4C < t) {
            v = this->unk4C + 8;
            if (v < t) {
                this->unk4C = v;
            } else {
                this->unk4C = t;
            }
        }
    }
    if (this->unk28 & 0x80) {
        if (this->unk4C < 0xB8) {
            this->unk4C += 8;
        } else {
            this->unk4C = 0xC0;
        }
    }
}
