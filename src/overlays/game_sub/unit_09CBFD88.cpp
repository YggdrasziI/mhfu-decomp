/* unit_09CBFD88: 0x09CBFD88-0x09CC0318, module game_sub (ULES01213)
 *
 * The class Unk089BE330, but for its initialisation, which is just before. The
 * compiler writes its implicit destructor (func_09CC02D8_game_sub) after its
 * functions.
 */
#pragma exceptions off
#pragma optimize_for_size off

#include "unk_mtx.h"
#include "unk_effects.h"
#include "unk_objects.h"
#include "unk_draw.h"
#include "unk_game.h"
#include "unk_monsters.h"

typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;
typedef signed char s8;
typedef void (Unk089BACBC::*PMF)();

extern "C" {

extern void func_08862354(Mtx *, char *);
extern void func_0886171C(UnkObj_A_50 *, UnkObj_A_80 *, UnkObj_A_70 *, s32);
extern s32 *D_089CC000;
extern Unk089CBFFC *D_089CBFFC;
extern s32 func_0884CBD8(Unk089CBFFC *, s32, UnkObj_A *, char *, s32);
extern Unk089CC438 *D_089CC438;
extern Unk09C121B0 *D_09C121B0;
extern s8 D_089AA1C8[];
extern u8 func_08865BAC(UnkObj_A *);
extern void func_09ACB3E0(UnkObj_A *, s32, s32, s32, u8, Vec *, s32);
extern void func_09C6F4B8_game_sub(Vec *, s32, f32);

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

static inline void mtx_trans(Mtx *dst, f32 x, f32 y, f32 z) {
    mtx_identity(dst);
    dst->m[12] = x;
    dst->m[13] = y;
    dst->m[14] = z;
}

static inline void mtx_euler(Mtx *m, f32 x, f32 y, f32 z) {
    f32 *px = &x;
    f32 *py = &y;
    f32 *pz = &z;
    asm {
        lv.q C000, 0(m)
        lv.q C010, 0x10(m)
        lv.q C020, 0x20(m)
        lv.q C030, 0x30(m)
        lv.s S100, 0(px)
        lv.s S101, 0(py)
        lv.s S102, 0(pz)
        vcst.s S103, VFPU_2_PI
        vscl.t C130, C100, S103
        vsin.t C110, C130
        vcos.t C120, C130
        vmul.s S000, S122, S121
        vmul.s S130, S112, S120
        vmul.s S010, S111, S122
        vmul.s S010, S010, S110
        nop
        vsub.s S010, S010, S130
        vmul.s S020, S110, S112
        vmul.s S131, S111, S122
        vmul.s S131, S131, S120
        vadd.s S020, S020, S131
        vmul.s S001, S112, S121
        vmul.s S011, S122, S120
        vmul.s S131, S111, S112
        vmul.s S131, S131, S110
        vadd.s S011, S011, S131
        vmul.s S130, S110, S122
        vmul.s S021, S111, S112
        vmul.s S021, S021, S120
        nop
        vsub.s S021, S021, S130
        vneg.s S002, S111
        vmul.s S012, S110, S121
        vmul.s S022, S121, S120
        sv.q C000, 0(m)
        sv.q C010, 0x10(m)
        sv.q C020, 0x20(m)
        sv.q C030, 0x30(m)
    }
}

static inline void vec_copy(Vec *dst, Vec *src) {
    asm {
        lv.q C000, 0(src)
        sv.q C000, 0(dst)
    }
}

static inline void set_pm(Unk089BE330 *o, PMF pm) {
    if (pm) {
        o->unk1C = pm;
    }
}

static inline char *get_entry(Unk09C121B0 *base, s32 i) {
    if (i < 0 || i >= 20) {
        return 0;
    }
    return (char *)base->unk1220[i];
}

/* func_09CBFD88_game_sub */
void Unk089BE330::vfunc_0C() {
    Mtx m;

    *D_089CC000 = 0xDBFF8007;
    D_089CC000++;
    mtx_trans(&m, *(f32 *)((char *)this + 0x50), *(f32 *)((char *)this + 0x54), *(f32 *)((char *)this + 0x58));
    mtx_euler(&m, *(f32 *)((char *)this + 0x40), *(f32 *)(*(char **)((char *)this + 0x34) + 8), 0.0f);
    func_08862354(&m, (char *)this->unk2C->unk10);
    func_0886171C(this->unk2C, 0, this->unk30, *(u8 *)((char *)this + 0x3C));
}

/* func_09CBFEE0_game_sub, overlay game_sub.ovl (ULES01213)
 *
 * Compares the pointer to member at +0x1C with a constant pointer to a
 * VIRTUAL member: the compiler emits {0, 0x18, 0} (this delta, vtable slot
 * offset, vptr offset) in the unit's .data, 12 bytes at 0x09CF8808, with no
 * relocation. Offset 0x18 is the fifth virtual function (8-byte vtable
 * header). When equal and the halfword at +0x3C is not -1, calls
 * func_0884CBD8(D_089CBFFC, 5, obj, obj + 0x50, 0). C is a placeholder
 * class (vptr at +0); v0..v4 are placeholder names and are never
 * referenced as symbols.
 */
void Unk089BE330::vfunc_10() {
    PMF pm = &Unk089BACBC::vfunc_18;
    bool eq = this->unk1C == pm;
    if (eq == true) {
        if (*(s16 *)((char *)this + 0x3C) != -1) {
            func_0884CBD8(D_089CBFFC, 5, (UnkObj_A *)(char *)this, (char *)this + 0x50, 0);
        }
    }
}

/* func_09CBFF78_game_sub (game_sub.ovl, ULES01213)
 *
 * C++ (pointer to member). Sets the mode byte at +0x38 to 2 or 0 from bit 0
 * of byte 0x419 of D_089CC438, clears +0x3A and +0x40, then by mode copies
 * the vector at +0x30 (mode 2, with the float +0x10 to +0x40 and halfword
 * +0x2 to +0x3C) or +0x20 (halfword +0x0 to +0x3C) of the parameter block
 * at +0x34 to +0x50, calls virtual slot 4, and stores the PMF constant
 * D_09CF8818_game_sub ({0, 0x18, 0}) at +0x1C if __ptmf_test passes.
 * Structure and member names are hypotheses read from the code.
 */
void Unk089BE330::vfunc_14() {
    if (D_089CC438->unk419 & 1) {
        this->unk38 = 2;
    } else {
        this->unk38 = 0;
    }
    this->unk3A = 0;
    this->unk40 = 0;
    if (this->unk38 == 2) {
        vec_copy(&this->unk50, &this->unk34->unk30);
        this->unk40 = this->unk34->unk10;
        this->unk3C = this->unk34->unk2;
    } else {
        vec_copy(&this->unk50, &this->unk34->unk20);
        this->unk3C = this->unk34->unk0;
    }
    this->vfunc_18();
    set_pm(this, &Unk089BACBC::vfunc_18);
}

/* func_09CC0080_game_sub (game_sub.ovl, ULES01213)
 *
 * Three-state update: in state 0, when the flag at 0x419 of the game
 * record is set, plays effects 0x1A/0x1B on the first live entity of kind 7
 * or 50, starts three effects at the info points and goes to state 1; in
 * state 1, moves two floats by a fifth of the info steps for five frames,
 * then copies the info position and goes to state 2. Names are hypotheses
 * read from the code.
 */
void Unk089BE330::vfunc_18() {
    char *e;
    s32 i;
    s32 j;

    switch (this->unk38) {
    case 0:
        if (D_089CC438->unk419 & 1) {
            for (i = 0; i < 20; i++) {
                e = get_entry(D_09C121B0, i);
                if (e == 0) {
                    continue;
                }
                if ((u8)func_08865BAC((UnkObj_A *)e) == 1) {
                    u8 k = *(u8 *)(e + 0x1E8);
                    if (k == 7 || k == 50) {
                        if (this->unk34->unk4 == 1) {
                            func_09ACB3E0((UnkObj_A *)e, 0x1A, D_089AA1C8[k], 0x80, this->unk18, this->unk34->unk40, 5);
                            func_09ACB3E0((UnkObj_A *)e, 0x1B, D_089AA1C8[*(u8 *)(e + 0x1E8)], 0x80, this->unk18, this->unk34->unk40 + 1, 5);
                            break;
                        }
                    }
                }
            }
            if (this->unk34->unk4 == 1) {
                for (j = 0; j < 3; j++) {
                    func_09C6F4B8_game_sub(&this->unk34->unk44[j], 0, 25.0f);
                }
            }
            this->unk38++;
        }
        break;
    case 1:
        this->unk50.y += this->unk34->unkC / 5.0f;
        this->unk40 += this->unk34->unk10 / 5.0f;
        if (++this->unk3A >= 5) {
            vec_copy(&this->unk50, &this->unk34->unk30);
            this->unk40 = this->unk34->unk10;
            this->unk3C = this->unk34->unk2;
            this->unk38++;
        }
        break;
    case 2:
        break;
    }
}
