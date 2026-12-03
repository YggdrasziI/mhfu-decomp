/* unit_09C85BD8: 0x09C85BD8-0x09C85C28, overlay game_sub.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09C85BD8_game_sub.
 *
 * C++: calls a pointer to member through __ptmf_test / __ptmf_scall.
 */

/* func_09C85BD8_game_sub: calls the pointer to member at +0xB0 with one
 * argument when set. */

typedef struct PB0 { char pad[0xB0]; void (PB0::*pmf)(int); } PB0;

extern "C" {

void func_09C85BD8_game_sub(PB0 *arg0, int arg1)
{
    if (arg0->pmf) {
        (arg0->*arg0->pmf)(arg1);
    }
}

}
