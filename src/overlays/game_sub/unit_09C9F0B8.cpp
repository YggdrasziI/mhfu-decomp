/* unit_09C9F0B8: 0x09C9F0B8-0x09C9F1C8, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09C9F0B8_game_sub.
 */

/* func_09C9F0B8_game_sub (game_sub.ovl, ULES01213)
 *
 * C++ (pointer to member). Counts the timer at +0x38 up; once it passes
 * the limit D_09CF5C08_game_sub[kind] (1000 = no limit), clears flag 0x10
 * and stores &C::v7 at +0x4C when __ptmf_test passes. Otherwise sets flag
 * 0x10 and runs the kind's update (kinds 0 and 11: func_09C9F1C8_game_sub,
 * others: func_09C9F6D8_game_sub).
 * Owns one pointer-to-member constant {0, 0x24, 0} = &C::v7 (.data, 12
 * bytes) at 0x09CF5EB8 (split by splat as D_09CF5EB8_game_sub +
 * D_09CF5EC0_game_sub). C is a placeholder class.
 * Structure and member names are hypotheses read from the code.
 */
#include "unk_nodes.h"

typedef int s32;
typedef short s16;
typedef unsigned char u8;
typedef unsigned int u32;

typedef void (Unk09D19760_19030_0::*PMF)();

extern "C" {
extern s16 D_09CF5C08_game_sub[];

extern void func_09C9F1C8_game_sub(Unk09D19760_19030_0 *o);
extern void func_09C9F6D8_game_sub(Unk09D19760_19030_0 *o);

void func_09C9F0B8_game_sub(Unk09D19760_19030_0 *o) {
    s16 lim;

    lim = D_09CF5C08_game_sub[o->unk24];
    o->unk38++;
    if (lim != 1000 && o->unk38 > lim) {
        o->unk48 &= ~0x10;
        {
            PMF pm = &Unk09D19760_19030_0::vfunc_24;
            if (pm) {
                o->unk4C = pm;
            }
        }
        return;
    }
    o->unk48 |= 0x10;
    switch (o->unk24) {
    case 0:
    case 11:
        func_09C9F1C8_game_sub(o);
        break;
    default:
        func_09C9F6D8_game_sub(o);
        break;
    }
}

}
