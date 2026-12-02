/* unit_09C6BFF0: 0x09C6BFF0-0x09C6C02C, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09C6BFF0_game_sub.
 */
/* func_09C6BFF0_game_sub: calls the pointer to member at +0x210 when set. */

typedef struct P210 { char pad[0x210]; void (P210::*pmf)(); } P210;

extern "C" {

void func_09C6BFF0_game_sub(P210 *arg0)
{
    if (arg0->pmf) {
        (arg0->*arg0->pmf)();
    }
}

}
