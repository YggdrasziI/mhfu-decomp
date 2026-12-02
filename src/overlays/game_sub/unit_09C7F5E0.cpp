/* unit_09C7F5E0: 0x09C7F5E0-0x09C7F630, overlay game_sub.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09C7F5E0_game_sub.
 *
 * C++: calls a pointer to member through __ptmf_test / __ptmf_scall.
 */

/* func_09C7F5E0_game_sub: calls the pointer to member at +0x1A4 with one
 * argument when set. */

typedef struct P1A4 { char pad[0x1A4]; void (P1A4::*pmf)(int); } P1A4;

extern "C" {

void func_09C7F5E0_game_sub(P1A4 *arg0, int arg1)
{
    if (arg0->pmf) {
        (arg0->*arg0->pmf)(arg1);
    }
}

}
