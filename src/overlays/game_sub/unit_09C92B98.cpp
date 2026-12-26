/* unit_09C92B98: 0x09C92B98-0x09C930C0, overlay game_sub.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09C92B98_game_sub.
 */
#include "unk_lists.h"
#include "unk_objects.h"
#include "unk_game.h"

/* func_09C92B98_game_sub (game_sub.ovl, ULES01213)
 *
 * Set-up of an effect object: model animation by kind, position copy,
 * random offsets, a per-stage height (u16 at D_089CC438 + 0x6AF0E, sparse
 * switch), a heading rotation (VFPU) and a child object from
 * func_09C336F0_game_sub; the next step goes in the pointer to member at
 * +0x4C (&C::v7 without a child, &C::v6 with one).
 * Structure and member names are hypotheses read from the code.
 *
 * Owns (.data) two pointer-to-member constants {0, 0x24, 0} = &C::v7 at
 * 0x09CF2490 and {0, 0x20, 0} = &C::v6 at 0x09CF24A0 (12 bytes each).
 * Speed setting. Matching notes: the kind test is a switch with `case 1`
 * and `default`; the no-child path ends in an early `return` (keeps the
 * dead branch-likely copies and the unfilled `b` slot); one set_pm inline
 * per pointer-to-member store (stack order of the temporaries).
 */
#pragma optimize_for_size off

typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef float f32;

typedef void (Unk09D19760_19030_0::*PMF)();

extern "C" {

extern Unk089CC438 *D_089CC438;
extern Unk09D19760 *D_09D19760_game_sub;

extern void func_08862DAC(UnkObj_A_50 *, u16, u8);
extern void func_08865F24(UnkObj_A *, Vec *, s16);
extern f32 func_088526F8(Unk089CC438 *);
extern f32 func_088526B4(Unk089CC438 *);
extern Unk09D19760_19BC0 *func_09C336F0_game_sub(Unk09D19760 *p, u8 count, u8 val, u8 mode);
extern void func_09C56DF8_game_sub(Unk09D19760_19BC0 *p, Unk089BDEE0 *v);

static inline void vec_copy(Vec *src, Vec *dst) {
    asm {
        lv.q C000, 0(src)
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

static inline void set_pm7(Unk089BDEE0 *o) {
    PMF pm = &Unk09D19760_19030_0::vfunc_24;
    if (pm) {
        o->unk4C = pm;
    }
}

static inline void set_pm6(Unk089BDEE0 *o) {
    PMF pm = &Unk09D19760_19030_0::vfunc_20;
    if (pm) {
        o->unk4C = pm;
    }
}

void Unk089BDEE0::func_09C92B98_game_sub() {
    s32 id;

    switch (this->unk24) {
    case 1:
        id = 0x18;
        break;
    default:
        id = 0x71;
        break;
    }
    func_08862DAC(this->unk2C, id, 1);
    this->unk29 = 0;
    this->unk2A = 0;
    func_08865F24((UnkObj_A *)((UnkObj_A *)this->unkC), &this->unk10, 0xE);
    vec_copy(&this->unk10, &this->unk80);
    this->unk3A = ((UnkObj_A *)this->unkC)->unk1F4;
    this->unk62 = 0;
    this->unk70.x = func_088526F8(D_089CC438);
    this->unk70.y = 2.0f + 2.0f * func_088526B4(D_089CC438);
    this->unk70.z = 30.0f + 2.0f * func_088526B4(D_089CC438);
    this->unk94 = -2.0f;
    if (this->unk24 != 1) {
        this->unk98 = 1.0f;
    } else {
        this->unk98 = 0.3f;
    }
    switch (D_089CC438->unk6AF0E) {
    case 4:
    case 0x71:
        this->unk90 = -12.0f;
        break;
    case 5:
    case 0x72:
        this->unk90 = -64.0f;
        break;
    case 0x10:
    case 0x97:
        this->unk90 = -47.5f;
        break;
    case 0x13:
    case 0x74:
        this->unk90 = -37.0f;
        break;
    case 0x15:
    case 0xB8:
        this->unk90 = -10.0f;
        break;
    case 0x2A:
    case 0xC3:
        this->unk90 = -45.0f;
        break;
    case 0x2E:
        this->unk90 = -25.0f;
        break;
    case 0x30:
        this->unk90 = -20.0f;
        break;
    case 0x8E:
        this->unk90 = 30.0f;
        break;
    case 0x34:
    case 0x92:
        this->unk90 = 5.0f;
        break;
    case 0x44:
    case 0x9A:
        this->unk90 = -10.0f;
        break;
    case 0x63:
    case 0x6C:
        this->unk90 = -50.0f;
        break;
    case 0x6E:
        this->unk90 = -57.0f;
        break;
    case 0x79:
        this->unk90 = -447.0f;
        break;
    case 0x82:
        this->unk90 = -270.0f;
        break;
    case 0x90:
        this->unk90 = 0.0f;
        break;
    case 0xB3:
        this->unk90 = 820.0f;
        break;
    case 0xEF:
        this->unk90 = -222.0f;
        break;
    case 0xC9:
        this->unk90 = -94.0f;
        break;
    case 0xCB:
        this->unk90 = -131.0f;
        break;
    case 0xF1:
        this->unk90 = -56.0f;
        break;
    case 0xF9:
        this->unk90 = 2.0f;
        break;
    case 0xFB:
        this->unk90 = -30.0f;
        break;
    default:
        this->unk90 = 0.0f;
        break;
    }
    this->unk9E = 0;
    vec_rot_y(&this->unk70, 6.2831855f * (360.0f * (f32)this->unk3A / 65536.0f / 360.0f));
    this->unk44 = func_09C336F0_game_sub(D_09D19760_game_sub, 1, 0x16, 0);
    if (this->unk44 == 0) {
        set_pm7(this);
        return;
    }
    this->unk41 = 1;
    func_09C56DF8_game_sub(this->unk44, this);
    this->unk48 |= 0x10;
    set_pm6(this);
}

}
