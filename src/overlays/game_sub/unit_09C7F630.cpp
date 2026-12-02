/* unit_09C7F630: 0x09C7F630-0x09C7F670, overlay game_sub.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09C7F630_game_sub.
 *
 * C++: calls a pointer to member through __ptmf_test / __ptmf_scall.
 */

/* func_09C7F630_game_sub: calls the pointer to member at +0x1B0 when set. */

typedef struct P1B0 { char pad[0x1B0]; void (P1B0::*pmf)(); } P1B0;

extern "C" {

void func_09C7F630_game_sub(P1B0 *arg0)
{
    if (arg0->pmf) {
        (arg0->*arg0->pmf)();
    }
}

}
