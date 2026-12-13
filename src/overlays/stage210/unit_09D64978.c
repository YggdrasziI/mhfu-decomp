/* unit_09D64978: module stage210 (ULES01213)
 * Bounds (hypothesis): one function, func_09D64978_stage210.
 * Same code as func_09CBAB30_game_sub (src/overlays/game_sub/unit_09CBAB30.c) with other symbols.
 */
/* stage210.ovl: func_09D64978_stage210 (0x09CBAB30, 0x40 bytes).
 * Looks like an inlined constructor chain: stores three vtable-like
 * pointers into word 0 of the object and returns it. */

extern char D_089C90FC[];
extern char D_089C912C[];
extern char D_089C911C[];

void *func_09D64978_stage210(void *p) {
    if (p != 0) {
        *(void **)p = D_089C90FC;
        if (p != 0) {
            *(void **)p = D_089C912C;
            if (p != 0) {
                *(void **)p = D_089C911C;
            }
        }
    }
    return p;
}
