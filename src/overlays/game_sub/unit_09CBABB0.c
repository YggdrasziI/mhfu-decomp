/* unit_09CBABB0: 0x09CBABB0-0x09CBABE0, overlay game_sub.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09CBABB0_game_sub.
 */

/* func_09CBABB0_game_sub: destructor-like pattern; if the object is not
 * null, stores D_089BE1D0 then D_089BDB28 in its first word, and returns
 * the object. */

extern char D_089BE1D0[];
extern char D_089BDB28[];

void *func_09CBABB0_game_sub(void *p)
{
    if (p != 0) {
        *(void **)p = D_089BE1D0;
        if (p != 0) {
            *(void **)p = D_089BDB28;
        }
    }
    return p;
}
