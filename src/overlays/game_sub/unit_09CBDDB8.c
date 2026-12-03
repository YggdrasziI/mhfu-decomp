/* unit_09CBDDB8: 0x09CBDDB8-0x09CBDDF8, overlay game_sub.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09CBDDB8_game_sub.
 */

/* game_sub.ovl: func_09CBDDB8_game_sub (0x09CBDDB8, 0x40 bytes).
 * Looks like an inlined constructor chain: stores three vtable-like
 * pointers into word 0 of the object and returns it. */

extern char D_089BE290[];
extern char D_089BE1D0[];
extern char D_089BDB28[];

void *func_09CBDDB8_game_sub(void *p) {
    if (p != 0) {
        *(void **)p = D_089BE290;
        if (p != 0) {
            *(void **)p = D_089BE1D0;
            if (p != 0) {
                *(void **)p = D_089BDB28;
            }
        }
    }
    return p;
}
