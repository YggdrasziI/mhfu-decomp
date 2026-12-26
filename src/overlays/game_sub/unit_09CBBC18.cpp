/* unit_09CBBC18: 0x09CBBC18-0x09CBBCA8, overlay game_sub.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09CBBC18_game_sub, and its .data
 * at 0x09CF8578 ({0, -1, &C::m}, 12 bytes).
 * Sets the halfword at 0x38 to 10 + (random & 0x1F), then stores a pointer
 * to member at 0x1C. C is a placeholder class; its member resolves to
 * func_09CBBCA8_game_sub through the aliases.
 */
#include "unk_main.h"
#include "unk_effects.h"

typedef int s32;
typedef short s16;
typedef unsigned short u16;
struct C { void func_09CBBCA8_game_sub(); };
typedef void (C::*PMF)();
extern "C" {
extern Unk08A631A0 *D_08A631A0;
u16 func_088900C4(Unk08A631A0 *, s32);

/* func_09CBBC18_game_sub */
void Unk089BE230::vfunc_14() {
    *(s16 *)((char *)this + 0x38) = (func_088900C4(D_08A631A0, 1) & 0x1F) + 10;
    PMF pm = &C::func_09CBBCA8_game_sub;
    if (pm) {
        *(PMF *)((char *)this + 0x1C) = pm;
    }
}
}
