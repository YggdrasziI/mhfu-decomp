/* func_09C76838_game_sub (game_sub.ovl, ULES01213)
 *
 * C++ (pointer to member). If flag 0x2 of 0x48 is set, stores the pointer
 * to member &C::v7 ({0, 0x24, 0}, D_09CEBAD8_game_sub, 12 bytes) at 0x4C
 * if __ptmf_test passes. Otherwise clears 0x2A, 0x29 and 0x38 and calls
 * func_09C78C78_game_sub when the byte at 0x24 is 2, else
 * func_09C76990_game_sub.
 * Structure and member names are hypotheses read from the code.
 */
#include "unk_lists.h"

typedef unsigned char u8;

typedef void (Unk09D19760_19030_0::*PMF)();

extern "C" {

extern void func_09C76990_game_sub(Unk09D19760_19030_0 *o);
extern void func_09C78C78_game_sub(Unk09D19760_19030_0 *o);

static inline bool test_flag(Unk09D19760_19030_0 *o) {
    return (o->unk48 & 2) != 0;
}

static inline void set_pm(Unk09D19760_19030_0 *o) {
    PMF pm = &Unk09D19760_19030_0::vfunc_24;
    if (pm) {
        o->unk4C = pm;
    }
}

void Unk089BDDA0::func_09C76838_game_sub() {
    if ((u8)!test_flag(this) == 0) {
        set_pm(this);
        return;
    } else {
        this->unk2A = 0;
        this->unk29 = 0;
        this->unk38 = 0;
        if (this->unk24 != 2) {
            func_09C76990_game_sub(this);
        } else {
            func_09C78C78_game_sub(this);
        }
    }
}

}
