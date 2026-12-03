/* unit_09CBAB70: 0x09CBAB70-0x09CBABB0, overlay game_sub.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09CBAB70_game_sub.
 *
 * C++: calls a pointer to member through __ptmf_test / __ptmf_scall.
 */

/* func_09CBAB70_game_sub: calls the pointer to member at +0x1C when set. */

typedef struct P1C { char pad[0x1C]; void (P1C::*pmf)(); } P1C;

extern "C" {

void func_09CBAB70_game_sub(P1C *arg0)
{
    if (arg0->pmf) {
        (arg0->*arg0->pmf)();
    }
}

}
