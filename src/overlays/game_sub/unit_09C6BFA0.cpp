/* unit_09C6BFA0: 0x09C6BFA0-0x09C6BFEC, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09C6BFA0_game_sub.
 */
/* func_09C6BFA0_game_sub: calls the pointer to member at +0x204 with one
 * argument when set. */

typedef struct P204 { char pad[0x204]; void (P204::*pmf)(int); } P204;

extern "C" {

void func_09C6BFA0_game_sub(P204 *arg0, int arg1)
{
    if (arg0->pmf) {
        (arg0->*arg0->pmf)(arg1);
    }
}

}
