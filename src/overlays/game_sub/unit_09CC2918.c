/* unit_09CC2918: 0x09CC2918-0x09CC2958, overlay game_sub.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09CC2918_game_sub.
 */

/* func_09CC2918_game_sub: destructor shape; stores the addresses of
 * D_089BE390, D_089BE1D0 then D_089BDB28 in the first word of a non-null
 * object (inlined base destructors) and returns the object. */

extern char D_089BE390[];
extern char D_089BE1D0[];
extern char D_089BDB28[];

void **func_09CC2918_game_sub(void **p)
{
    if (p != 0) {
        *p = D_089BE390;
        if (p != 0) {
            *p = D_089BE1D0;
            if (p != 0) {
                *p = D_089BDB28;
            }
        }
    }
    return p;
}
