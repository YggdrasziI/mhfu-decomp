/* unit_09CCB958: 0x09CCB958-0x09CCBA28, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09CCB958_game_sub.
 */

/* func_09CCB958_game_sub: 0x09CCB958-0x09CCBA24, overlay game_sub.ovl (ULES01213)
 *
 * C++ (pointer to member). Sets the word at 0x04 to 3 and clears the words
 * at 0x08/0x0C, stores a pointer to member at 0x1C if __ptmf_test passes,
 * then stores a word at 0x28, a halfword at 0x38 and copies two vectors to
 * 0x60/0x70.
 * The pointer to member is a constant to a VIRTUAL member: {0, 0x14, 0},
 * 12 bytes of the unit's .data at 0x09CF9138 (split by splat as
 * D_09CF9138_game_sub + D_09CF9140_game_sub); offset 0x14 is the fourth
 * virtual function. C is a placeholder class.
 * Structure and member names are hypotheses read from the code.
 */
#include "unk_vec.h"
#include "unk_effects.h"

typedef int s32;
typedef short s16;
typedef float f32;

typedef void (Unk089BACBC::*PMF)();

extern "C" {

static inline void vec_copy(Vec *src, Vec *dst) {
    asm {
        lv.q C000, 0(src)
        sv.q C000, 0(dst)
    }
}

void Unk089BE5D0::func_09CCB958_game_sub(s32 w, s16 h, Vec *a, Vec *b) {
    this->unk4 = 3;
    this->unk8 = 0;
    this->unkC = 0;
    PMF pm = &Unk089BACBC::vfunc_14;
    if (pm) {
        this->unk1C = pm;
    }
    this->unk28 = w;
    this->unk38 = h;
    vec_copy(a, &this->unk60);
    vec_copy(b, &this->unk70);
}

}
