/* unit_09CBBF00: 0x09CBBF00-0x09CBBF40, overlay game_sub.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09CBBF00_game_sub.
 */

/* game_sub.ovl: func_09CBBF00_game_sub (0x09CBBF00, 0x40 bytes).
 * Looks like an inlined constructor chain: stores three vtable-like
 * pointers into word 0 of the object and returns it. */

extern char D_089BE230[];
extern char D_089BE1D0[];
extern char D_089BDB28[];

void *func_09CBBF00_game_sub(void *p) {
    if (p != 0) {
        *(void **)p = D_089BE230;
        if (p != 0) {
            *(void **)p = D_089BE1D0;
            if (p != 0) {
                *(void **)p = D_089BDB28;
            }
        }
    }
    return p;
}
