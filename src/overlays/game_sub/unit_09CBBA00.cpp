/* unit_09CBBA00: 0x09CBBA00-0x09CBBF40, module game_sub (ULES01213)
 *
 * The class Unk089BE230, but for its initialisation, which is just before. The
 * compiler writes its implicit destructor (func_09CBBF00_game_sub) after its
 * functions.
 */
#pragma exceptions off
#pragma optimize_for_size off

#include "unk_camera.h"
#include "unk_mtx.h"
#include "unk_effects.h"
#include "unk_objects.h"
#include "unk_draw.h"
#include "unk_main.h"
#include "unk_stage.h"

typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;
typedef void (Unk089BACBC::*PMF)();

typedef struct Pos3 {
    f32 x, y, z;
} Pos3;

struct C { void func_09CBBCA8_game_sub(); };

extern "C" {

extern s32 *D_089CC000;
extern Unk089CBBE4 *D_089CBBE4;
extern void func_08862354(Mtx *, char *);
extern void func_0886171C(UnkObj_A_50 *, UnkObj_A_80 *, UnkObj_A_70 *, s32);
extern Unk089CBFFC *D_089CBFFC;
extern s32 func_0884CBD8(Unk089CBFFC *, s32, UnkObj_A *, char *, s32);
extern Unk08A631A0 *D_08A631A0;
extern u16 func_088900C4(Unk08A631A0 *, s32);
extern Unk09A4F060 *D_09A4F060;
extern void func_088C4200(Unk09A4F060 *, s32, s32, s32, s32, Vec *, s32, s32, s32, Vec *, u16);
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

static inline void vec_copy(Vec *src, Vec *dst) {
    asm {
        lv.q C000, 0(src)
        sv.q C000, 0(dst)
    }
}

/* func_09CBBA00_game_sub (game_sub.ovl, ULES01213)
 *
 * Draws a model with a billboard matrix (identity with the translation at
 * +0x40, rotation part times the camera matrix at D_089CBBE4 + 0xC80) and a
 * GE float24 value (command 0x4B) of 1 - h38 / count, count being the
 * halfword at +2 of the record at +0x34. VFPU helpers as in unit_09C59438.
 * Field names are hypotheses read from the code.
 */
void Unk089BE230::vfunc_0C() {
    Mtx m;
    f32 t;
    f32 x, y, z;

    *D_089CC000 = 0xDBFF0006;
    D_089CC000 += 1;
    z = this->unk40.z;
    y = this->unk40.y;
    x = this->unk40.x;
    mtx_identity(&m);
    m.m[12] = x;
    m.m[13] = y;
    m.m[14] = z;
    mul33(&m, &m, (char *)D_089CBBE4->unkC80);
    func_08862354(&m, (char *)this->unk2C->unk10);
    t = 1.0f - (f32)this->unk38 / (f32)(u32)this->unk34->unk2;
    *D_089CC000 = ((u32)*(s32 *)&t >> 8) | 0x4B000000;
    D_089CC000 += 1;
    func_0886171C(this->unk2C, 0, this->unk30, this->unk34->unk0);
    *D_089CC000 = 0x4B000000;
    D_089CC000 += 1;
}

/* func_09CBBB90_game_sub, overlay game_sub.ovl (ULES01213)
 *
 * Compares the pointer to member at +0x1C with a constant pointer to a
 * VIRTUAL member: the compiler emits {0, 0x18, 0} (this delta, vtable slot
 * offset, vptr offset) in the unit's .data, 12 bytes at 0x09CF8568, with no
 * relocation. Offset 0x18 is the fifth virtual function (8-byte vtable
 * header). When equal, calls func_0884CBD8(D_089CBFFC, 7, obj, obj + 0x40,
 * 0). C is a placeholder class (vptr at +0); v0..v4 are placeholder names
 * and are never referenced as symbols. Matching notes: the member pointer
 * is a local (stack copy for __ptmf_cmpr); the result is a bool compared
 * with true (sltu/xori/andi then bnel against 1).
 */
void Unk089BE230::vfunc_10() {
    PMF pm = &Unk089BACBC::vfunc_18;
    bool eq = this->unk1C == pm;
    if (eq == true) {
        func_0884CBD8(D_089CBFFC, 7, (UnkObj_A *)(char *)this, (char *)this + 0x40, 0);
    }
}

/* func_09CBBC18_game_sub */
void Unk089BE230::vfunc_14() {
    this->unk38 = (func_088900C4(D_08A631A0, 1) & 0x1F) + 10;
    PMF pm = (PMF)&Unk089BE230::func_09CBBCA8_game_sub;
    if (pm) {
        this->unk1C = pm;
    }
}

/* func_09CBBCA8_game_sub (game_sub.ovl, ULES01213)
 *
 * C++ (pointer to member). Decrements the halfword timer at +0x38; when it
 * reaches zero or below, stores a random value (func_088900C4) modulo the
 * halfword at +0x4 of the record at +0x34 into +0x3A, clears the timer, and
 * stores the PMF constant D_09CF8588_game_sub (12 bytes) at +0x1C if
 * __ptmf_test passes.
 * Structure and member names are hypotheses read from the code.
 */
void Unk089BE230::func_09CBBCA8_game_sub() {
    PMF pm;

    if (--this->unk38 <= 0) {
        this->unk3A = func_088900C4(D_08A631A0, 1) % this->unk34->unk4;
        this->unk38 = 0;
        pm = &Unk089BACBC::vfunc_18;
        if (pm) {
            this->unk1C = pm;
        }
    }
}

/* func_09CBBD58_game_sub */
void Unk089BE230::vfunc_18() {
    s16 t = ++this->unk38;
    if (t >= this->unk34->unk2) {
        this->unk38 = func_088900C4(D_08A631A0, 1) % 128 + 40;
        PMF pm = (PMF)&Unk089BE230::func_09CBBCA8_game_sub;
        if (pm) {
            this->unk1C = pm;
        }
    } else {
        vec_copy(&this->unk34->unk8[this->unk3A], &this->unk40);
        if (this->unk38 == 2) {
            func_088C4200(D_09A4F060, 0, 6, 0x20, 1, &this->unk40, 0, 0x80, this->unk18, 0, this->unk34->unk2);
        }
        switch (this->unk34->unk2 - this->unk38) {
        case 0xF:
        case 0x14:
        case 0x19:
        case 0x1E:
        case 0x23:
            Vec v;
            v.x = this->unk40.x;
            v.y = -10.0f;
            v.z = this->unk40.z;
            func_09C6F4B8_game_sub(&v, 0, 1.75f);
            break;
        }
    }
}
