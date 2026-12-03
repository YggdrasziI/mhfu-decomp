/* unit_09C85C28: 0x09C85C28-0x09C85C68, overlay game_sub.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09C85C28_game_sub.
 *
 * C++: calls a pointer to member through __ptmf_test / __ptmf_scall.
 */

/* func_09C85C28_game_sub: calls the pointer to member at +0xBC when set. */

typedef struct PBC { char pad[0xBC]; void (PBC::*pmf)(); } PBC;

extern "C" {

void func_09C85C28_game_sub(PBC *arg0)
{
    if (arg0->pmf) {
        (arg0->*arg0->pmf)();
    }
}

}
