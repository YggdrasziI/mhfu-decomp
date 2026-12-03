/* unit_09CBABE8: 0x09CBABE8-0x09CBAC28, overlay game_sub.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09CBABE8_game_sub.
 */

/* func_09CBABE8_game_sub: destructor shape; stores the addresses of
 * D_089BE1F0, D_089BE1D0 then D_089BDB28 in the first word of a non-null
 * object (inlined base destructors) and returns the object. */

extern char D_089BE1F0[];
extern char D_089BE1D0[];
extern char D_089BDB28[];

void **func_09CBABE8_game_sub(void **p)
{
    if (p != 0) {
        *p = D_089BE1F0;
        if (p != 0) {
            *p = D_089BE1D0;
            if (p != 0) {
                *p = D_089BDB28;
            }
        }
    }
    return p;
}
