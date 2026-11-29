/* unit_09C1F860: 0x09C1F860-0x09C1F8A0, overlay game_sub.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09C1F860_game_sub.
 */

/* unit_09C1F860: 0x09C1F860-0x09C1F8A0, overlay game_sub.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09C1F860_game_sub.
 *
 * C++: calls a pointer to member through __ptmf_test / __ptmf_scall.
 */

/* func_09C1F860_game_sub: calls the pointer to member at +0x308 when set. */

typedef struct P308 { char pad[0x308]; void (P308::*pmf)(); } P308;

extern "C" {

void func_09C1F860_game_sub(P308 *arg0)
{
    if (arg0->pmf) {
        (arg0->*arg0->pmf)();
    }
}

}
