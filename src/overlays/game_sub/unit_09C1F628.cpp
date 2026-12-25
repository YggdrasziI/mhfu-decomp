/* unit_09C1F628: 0x09C1F628-0x09C1F6B8, overlay game_sub.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09C1F628_game_sub, and its .data
 * at 0x09CD0568 (D_09CD0568_game_sub).
 * The pointer to member is a local initialised from a constant: the compiler
 * emits that constant in the unit's .data ({0, -1, &C::m}, 12 bytes), the
 * test (__ptmf_test) and the copy. C is a placeholder class; its member
 * resolves to func_09C1F8A0_game_sub through config/ULES01213/game_sub.aliases.ld.
 */
#include "unk_village.h"
#include "unk_lobby.h"

typedef int s32;
typedef unsigned char u8;
struct C { void func_09C1F8A0_game_sub(); };
typedef void (C::*PMF)();
extern "C" {
extern Unk09B22D70 *D_09B22D70;
void func_09C1F628_game_sub(Unk09CFBBC8 *arg0) {
    D_09B22D70->unk8 = 1;
    D_09B22D70->unk0 = 0x3F;
    PMF pm = &C::func_09C1F8A0_game_sub;
    if (pm) {
        *(PMF *)&arg0->unk308 = pm;
    }
}
}
