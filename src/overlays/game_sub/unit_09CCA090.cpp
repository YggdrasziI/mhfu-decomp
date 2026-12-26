/* unit_09CCA090: 0x09CCA090-0x09CCA148, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09CCA090_game_sub, and its .data
 * at 0x09CF9098 (12 bytes). C is a placeholder class.
 */

/* func_09CCA090_game_sub (game_sub.ovl, ULES01213)
 *
 * C++ (pointer to member). Stores 3 at +0x4 and clears +0x8/+0xC, stores
 * the constant pointer to VIRTUAL member &Unk089BACBC::vfunc_14 ({0, 0x14, 0}, 12 bytes of
 * the unit's .data at 0x09CF9098) at +0x1C when it tests non-null,
 * copies the vector argument to +0x40 and the two halfwords to +0x50 and
 * +0x54. Offsets are raw, meanings are hypotheses.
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

void Unk089BE570::func_09CCA090_game_sub(Vec *v, s16 a, unsigned short b) {
    this->unk4 = 3;
    this->unk8 = 0;
    this->unkC = 0;
    PMF pm = &Unk089BACBC::vfunc_14;
    if (pm) {
        this->unk1C = pm;
    }
    vec_copy(v, &this->unk40);
    this->unk50 = a;
    this->unk54 = b;
}

}
