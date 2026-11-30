/* unit_09C2BD60: 0x09C2BD60-0x09C2BD80, overlay game_sub.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09C2BD60_game_sub.
 */

/* func_09C2BD60_game_sub: stores the address of D_089BDB28 in the first word
 * of a non-null object and returns the object. */

extern char D_089BDB28[];

void **func_09C2BD60_game_sub(void **p)
{
    if (p != 0) {
        *p = D_089BDB28;
    }
    return p;
}
