/* unit_09C2BD08: 0x09C2BD08-0x09C2BD38, overlay game_sub.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09C2BD08_game_sub.
 */

/* game_sub.ovl: func_09C2BD08_game_sub (0x09C2BD08, 0x30 bytes).
 * Looks like an inlined constructor chain: stores two vtable-like
 * pointers into word 0 of the object and returns it. */



extern char D_089BDB60[];
extern char D_089BDB28[];

void *func_09C2BD08_game_sub(void *p) {
    if (p != 0) {
        *(void **)p = D_089BDB60;
        if (p != 0) {
            *(void **)p = D_089BDB28;
        }
    }
    return p;
}
