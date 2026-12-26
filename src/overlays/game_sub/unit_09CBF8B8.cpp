/* unit_09CBF8B8: 0x09CBF8B8-0x09CBFCF8, module game_sub (ULES01213)
 *
 * The class Unk089BE310, but for its initialisation, which is just before. The
 * compiler writes its implicit destructor (func_09CBFCB8_game_sub) after its
 * functions.
 */
#pragma exceptions off

#include "unk_mtx.h"
#include "unk_effects.h"
#include "unk_objects.h"
#include "unk_draw.h"
#include "unk_player.h"
#include "unk_sound.h"
#include "unk_main.h"
#include "unk_camera.h"
#include "unk_game.h"

typedef unsigned char u8;
typedef int s32;
typedef float f32;
typedef short s16;
typedef unsigned short u16;
typedef unsigned int u32;
typedef void (Unk089BACBC::*PMF)();

extern "C" {

extern s32 *D_089CC000;
extern void func_08862354(Mtx *, char *);
extern void func_0886171C(UnkObj_A_50 *, UnkObj_A_80 *, UnkObj_A_70 *, s32);
extern Unk089CBFFC *D_089CBFFC;
extern s32 func_0884CBD8(Unk089CBFFC *, s32, UnkObj_A *, char *, s32);
extern Unk089CC438 *D_089CC438;
extern Unk089CBBE4 *D_089CBBE4;
extern Unk08A631A0 *D_08A631A0;
extern Unk08A62D8C *D_08A62D8C;
extern Unk09A4F0C4 *D_09A4F0C4;
extern Unk088CE05C *func_088DCEBC(Unk09A4F0C4 *, s32);
extern u8 func_0884FA5C(Unk089CC438 *, s32);
extern void func_08812F64(Unk089CBBE4 *, s32);
extern u16 func_088900C4(Unk08A631A0 *, s32);
extern s32 func_08883B54(Unk08A62D8C *, s32, s32, s32, s32, s32, Vec *, s32, s32, s32, u8);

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

static inline void vec_copy(Vec *dst, Vec *src) {
    asm {
        lv.q C000, 0(src)
        sv.q C000, 0(dst)
    }
}

static inline void set_pm(Unk089BE310 *o, PMF pm) {
    if (pm) {
        o->unk1C = pm;
    }
}

static inline void vec_add(Vec *dst, Vec *a, Vec *b) {
    asm {
        lv.q C000, 0(a)
        lv.q C010, 0(b)
        vadd.t C000, C000, C010
        sv.q C000, 0(dst)
    }
}

/* func_09CBF8B8_game_sub (game_sub.ovl, ULES01213)
 *
 * Emits GE command word 0xDBFF8007, builds an identity matrix translated to
 * the object's position and draws the model. VFPU helper as in
 * unit_09C59438. Field names are hypotheses.
 */
void Unk089BE310::vfunc_0C() {
    f32 ax;
    f32 ay;
    f32 az;
    Mtx m;

    *D_089CC000 = 0xDBFF8007;
    D_089CC000 += 1;
    az = this->unk40.z;
    ay = this->unk40.y;
    ax = this->unk40.x;
    mtx_identity(&m);
    m.m[12] = ax;
    m.m[13] = ay;
    m.m[14] = az;
    func_08862354(&m, (char *)this->unk2C->unk10);
    func_0886171C(this->unk2C, 0, this->unk30, this->unk34->unk10);
}

/* func_09CBF958_game_sub, overlay game_sub.ovl (ULES01213)
 *
 * Compares the pointer to member at +0x1C with a constant pointer to a
 * VIRTUAL member: the compiler emits {0, 0x18, 0} (this delta, vtable slot
 * offset, vptr offset) in the unit's .data, 12 bytes at 0x09CF87D8, with no
 * relocation. Offset 0x18 is the fifth virtual function (8-byte vtable
 * header). When equal and the byte at +0x38 is 1, calls
 * func_0884CBD8(D_089CBFFC, 5, obj, obj + 0x40, 0). C is a placeholder
 * class (vptr at +0); v0..v4 are placeholder names and are never
 * referenced as symbols.
 */
void Unk089BE310::vfunc_10() {
    PMF pm = &Unk089BACBC::vfunc_18;
    bool eq = this->unk1C == pm;
    if (eq == true) {
        if (*(u8 *)((char *)this + 0x38) == 1) {
            func_0884CBD8(D_089CBFFC, 5, (UnkObj_A *)(char *)this, (char *)this + 0x40, 0);
        }
    }
}

/* func_09CBF9E8_game_sub (game_sub.ovl, ULES01213)
 *
 * C++ (virtual call, pointer to member). Copies the quad pointed to by the
 * word at 0x34 to 0x40 (lv.q / sv.q), clears the byte at 0x38 and the
 * halfword at 0x3A, calls the virtual method v4 and stores &C::v4 at 0x1C
 * if __ptmf_test passes.
 * Owns the pointer-to-member constant D_09CF87E8_game_sub {0, 0x18, 0}
 * (12 bytes, split by splat as D_09CF87E8_game_sub + D_09CF87F0_game_sub).
 * Structure and member names are hypotheses read from the code.
 */
void Unk089BE310::vfunc_14() {
    vec_copy(&this->unk40, &this->unk34->unk0);
    this->unk38 = 0;
    this->unk3A = 0;
    this->vfunc_18();
    set_pm(this, &Unk089BACBC::vfunc_18);
}

/* func_09CBFA80_game_sub (game_sub.ovl, ULES01213)
 *
 * Two-state timer: in state 0, when the timer runs out, switches to state 1
 * and plays sound 0x60 at the player position plus a randomly chosen point
 * of the info record; in state 1, plays sound 0x61 at timer 13, lowers the
 * float at 0x44 by 62.5 each frame and, when the timer runs out, goes back
 * to state 0 with a random delay. Names are hypotheses read from the code.
 */
void Unk089BE310::vfunc_18() {
    Unk088CE05C *pl;

    pl = func_088DCEBC(D_09A4F0C4, D_089CC438->unk28);
    if ((s32)((D_089CC438->unk6AF14 & 1) != 0) == 0 && func_0884FA5C(D_089CC438, 0) == 1) {
        return;
    }
    switch (this->unk38) {
    case 0:
        if (--this->unk3A <= 0) {
            Vec v;
            Unk089BE310_34 *info;
            this->unk38++;
            this->unk3A = 0x10;
            func_08812F64(D_089CBBE4, 0);
            info = this->unk34;
            vec_add(&v, &pl->unk200, &info->unk14[func_088900C4(D_08A631A0, 1) % info->unk12]);
            func_08883B54(D_08A62D8C, 6, 0x60, 0, 0x80, this->unk18, &v, 9, 0, 0, 0);
        }
        break;
    case 1:
        if (--this->unk3A <= 0) {
            this->unk38 = 0;
            this->unk3A = (func_088900C4(D_08A631A0, 1) & 0x1F) + 0x3C;
            this->unk40.y = this->unk34->unk0.y;
        } else {
            if (this->unk3A == 0xD) {
                Vec v;
                Unk089BE310_34 *info = this->unk34;
                vec_add(&v, &pl->unk200, &info->unk14[func_088900C4(D_08A631A0, 1) % info->unk12]);
                func_08883B54(D_08A62D8C, 6, 0x61, 0, 0x80, this->unk18, &v, 9, 0, 0, 0);
            }
            this->unk40.y -= 62.5f;
        }
        break;
    }
}
