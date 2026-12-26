/* unit_09CC03A0: 0x09CC03A0-0x09CC04B0, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09CC03A0_game_sub.
 */

/* unit_09CC03A0: func_09CC03A0_game_sub, overlay game_sub.ovl (ULES01213)
 * The pointer to member is a local initialised from a constant to a VIRTUAL
 * member: the compiler emits {0, 0x14, 0} (this delta, vtable slot offset,
 * vptr offset) in the unit's .data, 12 bytes at 0x09CF8848, with no
 * relocation. Offset 0x14 is the fourth virtual function (8-byte vtable
 * header). C is a placeholder class; v0..v3 are placeholder names.
 */
#include "unk_vec.h"
#include "unk_effects.h"

typedef int s32;
typedef short s16;
typedef unsigned short u16;
typedef float f32;

typedef void (Unk089BACBC::*PMF)();

static inline void vec_copy(Vec *src, Vec *dst) {
    asm {
        lv.q C000, 0(src)
        sv.q C000, 0(dst)
    }
}

extern "C" {
void Unk089BE350::func_09CC03A0_game_sub(s32 arg1, s32 arg2, s32 arg3, s32 arg4, Vec *arg5, s32 arg6, s32 arg7, s32 arg8, Vec *arg9, u16 arg10) {
    this->unk4 = 3;
    this->unk8 = 0;
    this->unkC = 0;
    PMF pm = &Unk089BACBC::vfunc_14;
    if (pm) {
        *(PMF *)((char *)this + 0x1C) = pm;
    }
    this->unk28 = arg1;
    this->unk54 = arg2;
    this->unk58 = arg3;
    this->unk5C = arg4;
    vec_copy(arg5, &this->unk40);
    *(s16 *)&this->unk68 = arg6;
    this->unk60 = arg7;
    this->unk64 = arg8;
    this->unk50 = arg9;
    this->unk6A = arg10;
}
}
