/* unit_09CBC300: 0x09CBC300-0x09CBC4B0, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09CBC300_game_sub.
 */
#include "unk_sound.h"
#include "unk_stage.h"
#include "unk_game.h"
#include "unk_effects.h"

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
typedef int s32;
typedef short s16;
typedef unsigned short u16;
typedef unsigned char u8;
typedef unsigned int u32;
typedef float f32;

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

typedef void (Unk089BACBC::*PMF)();

extern "C" {
extern Unk089CC438 *D_089CC438;
extern Unk08A62D8C *D_08A62D8C;
extern Unk09A4F060 *D_09A4F060;
extern u8 func_0884FA5C(Unk089CC438 *, s32);
extern void func_08885494(Unk08A62D8C *, s32, s32, s32, s32);
extern s32 func_088C6BCC(Unk09A4F060 *, s32, s32, s32, s32, s32, char *, s32);
}

static inline void set_pm(Unk089BE250 *o) {
    PMF pm = &Unk089BACBC::vfunc_18;
    if (pm) {
        o->unk1C = pm;
    }
}

/* func_09CBC300_game_sub */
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
    set_pm(this);
}
