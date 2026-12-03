/* func_09C94AF0_game_sub (game_sub.ovl, ULES01213)
 *
 * Tail call: func_0884CBD8(D_089CBFFC, 5, e, e + 0x10, 0) with e the pointer
 * at obj + 0x44.
 */
typedef int s32;

extern s32 D_089CBFFC;
extern s32 func_0884CBD8(s32, s32, char *, char *, s32);

void func_09C94AF0_game_sub(char *obj) {
    char *e = *(char **)(obj + 0x44);

    func_0884CBD8(D_089CBFFC, 5, e, e + 0x10, 0);
}
