/* unit_09AFA728: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AFA728_lobby_task.
 * Same code as func_09CBAB30_game_sub (src/overlays/game_sub/unit_09CBAB30.c) with other symbols.
 */
/* lobby_task.ovl: func_09AFA728_lobby_task (0x09CBAB30, 0x40 bytes).
 * Looks like an inlined constructor chain: stores three vtable-like
 * pointers into word 0 of the object and returns it. */

extern char D_089BB1AC[];
extern char D_089BB16C[];
extern char D_089BB15C[];

void *func_09AFA728_lobby_task(void *p) {
    if (p != 0) {
        *(void **)p = D_089BB1AC;
        if (p != 0) {
            *(void **)p = D_089BB16C;
            if (p != 0) {
                *(void **)p = D_089BB15C;
            }
        }
    }
    return p;
}
