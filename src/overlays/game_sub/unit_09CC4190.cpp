/* unit_09CC4190: 0x09CC4190-0x09CC4278, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09CC4190_game_sub.
 */

/* unit_09CC4190: func_09CC4190_game_sub, overlay game_sub.ovl (ULES01213)
 * Initialiser: sets +0x4 to 3, clears +0x8/+0xC, copies a pointer to a
 * VIRTUAL member into +0x1C when __ptmf_test accepts it, then stores the
 * remaining arguments. The constant {0, 0x14, 0} (this delta, vtable slot
 * offset, vptr offset) is the unit's .data, 12 bytes at 0x09CF8E10
 * (D_09CF8E10_game_sub + D_09CF8E18_game_sub), with no relocation. Offset
 * 0x14 is the fourth virtual function (8-byte vtable header). C is a
 * placeholder class; v0..v4 are placeholder names never referenced as
 * symbols.
 */
#include "unk_vec.h"
#include "unk_effects.h"

typedef int s32;
typedef short s16;
typedef unsigned char u8;
typedef float f32;

typedef void (Unk089BACBC::*PMF)();

static inline void vec_copy(Vec *dst, Vec *src) {
    asm {
        lv.q C000, 0(src)
        sv.q C000, 0(dst)
    }
}

extern "C" {
void Unk089BE430::func_09CC4190_game_sub(s32 arg1, Vec *arg2, s32 arg3, s32 arg4, u8 arg5, s16 arg6) {
    this->unk4 = 3;
    this->unk8 = 0;
    this->unkC = 0;
    PMF pm = &Unk089BACBC::vfunc_14;
    if (pm) {
        *(PMF *)((char *)this + 0x1C) = pm;
    }
    this->unk28 = arg1;
    vec_copy(&this->unk40, arg2);
    this->unk50 = arg3;
    this->unk54 = arg4;
    this->unk58 = arg5;
    *(s16 *)&this->unk5A = arg6;
}
}
