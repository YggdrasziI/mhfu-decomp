/* unit_09CBC778: 0x09CBC778-0x09CBD118, module game_sub (ULES01213)
 *
 * The class Unk089BE270, but for its initialisation, which is just before. The
 * compiler writes its implicit destructor (func_09CBD0D8_game_sub) after its
 * functions.
 */
#pragma exceptions off
#pragma optimize_for_size off

#include "unk_mtx.h"
#include "unk_effects.h"
#include "unk_objects.h"
#include "unk_draw.h"
#include "unk_quest.h"
#include "unk_game.h"
#include "unk_sound.h"
#include "unk_stage.h"

typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;
typedef signed char s8;
typedef void (Unk089BACBC::*PMF)();

extern "C" {

extern s32 *D_089CC000;
extern void func_08862354(Mtx *, char *);
extern void func_0886171C(UnkObj_A_50 *, UnkObj_A_80 *, UnkObj_A_70 *, s32);
extern Unk089CBFFC *D_089CBFFC;
extern s32 func_0884CBD8(Unk089CBFFC *, s32, UnkObj_A *, char *, s32);
extern Unk089CC438 *D_089CC438;
extern Unk08A62C7C *D_08A62C7C;
extern Unk08A62D8C *D_08A62D8C;
extern Unk09A4F060 *D_09A4F060;
extern Unk09C18FD0 *D_09C18FD0;
extern void func_088C5364(Unk09A4F060 *, Vec *, s16, u16);
extern void func_09C752D0_game_sub(Vec *, u8, f32);
extern void func_09B64DF8(Unk09C18FD0 *, Vec *, s32, s32, u16);
extern s32 func_08883B54(Unk08A62D8C *, s32, s32, s32, s32, s32, Vec *, s32, s32, s32, u8);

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

static inline void rot_z(Mtx *m, f32 ang) {
    f32 *pa = &ang;
    asm {
        lv.s S100, 0(pa)
        vcst.s S101, VFPU_2_PI
        vmul.s S100, S100, S101
        vrot.q C000, S100, [C,S,0,0]
        vrot.q C010, S100, [-S,C,0,0]
        vidt.q C020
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

static inline void vec_copy(Vec *src, Vec *dst) {
    asm {
        lv.q C000, 0(src)
        sv.q C000, 0(dst)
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

static inline void vec_add2(Vec *b, Vec *dst, Vec *a) {
    asm {
        lv.q C000, 0(a)
        lv.q C010, 0(b)
        vadd.t C000, C000, C010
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

/* func_09CBC778_game_sub (game_sub.ovl, ULES01213)
 *
 * Builds a matrix (identity, translation from the object), applies a mode
 * dependent effect (GE float24 command 0x4B, or a Z rotation from a byte or
 * a halfword angle), a Y rotation from a halfword, then draws the model.
 * VFPU helpers as in unit_09C59438. Field names are hypotheses.
 */
void Unk089BE270::vfunc_0C() {
    u32 a;
    f32 fb;
    f32 ax;
    f32 ay;
    f32 az;
    Mtx m;

    a = this->unk34->unk20;
    az = this->unk40.z;
    ay = this->unk40.y;
    ax = this->unk40.x;
    mtx_identity(&m);
    m.m[12] = ax;
    m.m[13] = ay;
    m.m[14] = az;
    switch (this->unk34->unk0) {
    case 0:
        fb = 1.0f - (f32)(this->unk51 & 7) / 8.0f;
        *D_089CC000 = (*(u32 *)&fb >> 8) | 0x4B000000;
        D_089CC000 += 1;
        break;
    case 1:
        rot_z(&m, ANG(this->unk51 << 13));
        break;
    case 2:
        a = 0;
        if (this->unk50 == 2) {
            rot_z(&m, 6.2831855f * (360.0 * (this->unk52 / 4.0f) / 360.0));
        }
        break;
    }
    rot_y(&m, ANG(a));
    func_08862354(&m, (char *)this->unk2C->unk10);
    func_0886171C(this->unk2C, 0, this->unk30, this->unk34->unk2);
    *D_089CC000 = 0x4B000000;
    D_089CC000 += 1;
}

/* func_09CBCAA8_game_sub, overlay game_sub.ovl (ULES01213)
 *
 * Compares the pointer to member at +0x1C with a constant pointer to a
 * VIRTUAL member: the compiler emits {0, 0x18, 0} (this delta, vtable slot
 * offset, vptr offset) in the unit's .data, 12 bytes at 0x09CF85E8, with no
 * relocation. Offset 0x18 is the fifth virtual function (8-byte vtable
 * header). When equal, calls func_0884CBD8(D_089CBFFC, 5, obj, obj + 0x40,
 * 0). C is a placeholder class (vptr at +0); v0..v4 are placeholder names
 * and are never referenced as symbols. Matching notes: the member pointer
 * is a local (stack copy for __ptmf_cmpr); the result is a bool compared
 * with true (sltu/xori/andi then bnel against 1).
 */
void Unk089BE270::vfunc_10() {
    PMF pm = &Unk089BACBC::vfunc_18;
    bool eq = this->unk1C == pm;
    if (eq == true) {
        func_0884CBD8(D_089CBFFC, 5, (UnkObj_A *)(char *)this, (char *)this + 0x40, 0);
    }
}

/* func_09CBCB30_game_sub, overlay game_sub.ovl (ULES01213)
 *
 * Clears the halfword +0x52 and the byte +0x51; when the byte +0x418 of
 * D_089CC438 is zero clears the byte +0x50, else copies the word +0x678 of
 * D_08A62C7C to +0x52 and sets +0x50 to 5. Then stores the pointer to
 * virtual member {0, 0x18, 0} at +0x1C.
 * Owns its .data: one 12-byte PMF constant at 0x09CF85F8 (0x09CF85F8-0x09CF8604).
 * Field and class names are placeholders.
 */
void Unk089BE270::vfunc_14() {
    this->unk52 = 0;
    this->unk51 = 0;
    if (D_089CC438->unk418 == 0) {
        this->unk50 = 0;
    } else {
        this->unk52 = D_08A62C7C->unk678;
        this->unk50 = 5;
    }
    {
        PMF pm = &Unk089BACBC::vfunc_18;
        if (pm) {
            this->unk1C = pm;
        }
    }
}

/* func_09CBCBD8_game_sub */
void Unk089BE270::vfunc_18() {
    Vec p;
    Vec v;
    s32 i;

    this->unk52++;
    vec_set(&v, 0.0f, 0.0f, 0.0f, 0.0f);
    switch (this->unk50) {
    case 0:
        if (D_089CC438->unk418) {
            this->unk50++;
            this->unk52 = 0;
        }
        break;
    case 1:
        if (this->unk52 > 0x2D) {
            for (i = 0; i < this->unk34->unk23; i++) {
                if (this->unk34->unk0 == 1) {
                    func_088C5364(D_09A4F060, &this->unk34->unk28[i], this->unk34->unk4, 0x127D);
                } else {
                    func_088C5364(D_09A4F060, &this->unk34->unk28[i], this->unk34->unk4, this->unk34->unk20);
                }
                vec_copy(&this->unk34->unk28[i], &p);
                vec_set(&v, 0.0f, 0.0f, 100.0f, 0.0f);
                vec_rot_y(&v, 6.2831855f * ((f32)this->unk34->unk6 / 360.0f));
                vec_add(&p, &v, &p);
                func_09C752D0_game_sub(&p, 8, this->unk34->unk24);
            }
            if (this->unk34->unk23 != 0) {
                func_09B64DF8(D_09C18FD0, &this->unk34->unk10, this->unk34->unk22, D_089CC438->unk6AF0E, this->unk34->unk20);
            }
            this->unk52 = 0;
            this->unk50++;
        }
        break;
    case 2:
        this->unk51++;
        v.z = 1300.0f * ((f32)this->unk52 / 4.0f);
        if (this->unk52 >= 4) {
            func_08883B54(D_08A62D8C, 6, 0x36, 0, 0x80, this->unk18, &this->unk34->unk10, 8, 0, 0, 0);
            this->unk52 = 0;
            this->unk50++;
        }
        break;
    case 3:
        this->unk51++;
        v.z = 1300.0f;
        if (this->unk52 >= 0x5A) {
            this->unk52 = 0;
            this->unk50++;
        }
        break;
    case 4:
        this->unk51++;
        v.z = 1300.0f - 1300.0f * ((f32)this->unk52 / 150.0f);
        if (this->unk52 >= 150) {
            this->unk52 = D_08A62C7C->unk678;
            this->unk50 = 5;
        }
        break;
    case 5:
        if (this->unk52 < D_08A62C7C->unk678) {
            this->unk50 = 1;
            this->unk52 = 0;
        } else {
            if (D_089CC438->unk418 == 0) {
                this->unk50 = 0;
            }
            this->unk52 = D_08A62C7C->unk678;
        }
        break;
    }
    vec_rot_y(&v, ANG(this->unk34->unk20));
    vec_add2(&v, &this->unk40, &this->unk34->unk10);
}
