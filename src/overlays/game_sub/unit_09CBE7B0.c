/* unit_09CBE7B0: 0x09CBE7B0-0x09CBE7F0, overlay game_sub.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09CBE7B0_game_sub.
 */

/* game_sub.ovl: func_09CBE7B0_game_sub (0x09CBE7B0, 0x40 bytes).
 * Looks like an inlined constructor chain: stores three vtable-like
 * pointers into word 0 of the object and returns it. */

extern char D_089BE2B0[];
extern char D_089BE1D0[];
extern char D_089BDB28[];

void *func_09CBE7B0_game_sub(void *p) {
    if (p != 0) {
        *(void **)p = D_089BE2B0;
        if (p != 0) {
            *(void **)p = D_089BE1D0;
            if (p != 0) {
                *(void **)p = D_089BDB28;
            }
        }
    }
    return p;
}
