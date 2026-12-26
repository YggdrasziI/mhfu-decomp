/* func_09C78C78_game_sub (game_sub.ovl, ULES01213)
 *
 * C++ (pointer to member). Gets an object from func_09C336F0_game_sub
 * (count 1, kind 0xE) and stores it at 0x44. Without one, clears flag
 * 0x10 and stores &Unk09D19760_19030_0::vfunc_24 ({0, 0x24, 0}) at 0x4C if __ptmf_test passes;
 * otherwise sets 0x41, links the object with func_09C56DF8_game_sub,
 * copies the position into it and stores &C::func_09C78D90_game_sub
 * ({0, -1, func}) at 0x4C if __ptmf_test passes.
 * Owns the PMF constants D_09CEBB48_game_sub (12 bytes) and
 * D_09CEBB58_game_sub (12 bytes) in its .data.
 * Structure and member names are hypotheses read from the code.
 */
#include "unk_lists.h"
#pragma optimize_for_size off
typedef int s32;
typedef unsigned int u32;
typedef unsigned char u8;
typedef float f32;

static inline void vec_copy(Vec *src, Vec *dst) {
    asm {
        lv.q C000, 0(src)
        sv.q C000, 0(dst)
    }
}

typedef void (Unk09D19760_19030_0::*PMF)();

extern "C" {

extern Unk09D19760 *D_09D19760_game_sub;
extern Unk09D19760_19BC0 *func_09C336F0_game_sub(Unk09D19760 *p, u8 count, u8 val, u8 mode);
extern void func_09C56DF8_game_sub(Unk09D19760_19BC0 *p, Unk089BDDA0 *v);

static inline void set_pm_idle(Unk089BDDA0 *o) {
    PMF pm = &Unk09D19760_19030_0::vfunc_24;
    if (pm) {
        o->unk4C = pm;
    }
}

static inline void set_pm_run(Unk089BDDA0 *o) {
    PMF pm = (PMF)&Unk089BDDA0::func_09C78D90_game_sub;
    if (pm) {
        o->unk4C = pm;
    }
}

void Unk089BDDA0::func_09C78C78_game_sub() {
    this->unk44 = func_09C336F0_game_sub(D_09D19760_game_sub, 1, 0xE, 0);
    if (this->unk44 == 0) {
        this->unk48 &= ~0x10;
        set_pm_idle(this);
        return;
    }
    this->unk41 = 1;
    func_09C56DF8_game_sub(this->unk44, this);
    vec_copy(&this->unk10, &this->unk44->unk10);
    set_pm_run(this);
}

}
