/* unit_09D208A0: module em33 (ULES01213)
 * Bounds (hypothesis): one function, func_09D208A0_em33.
 * Same code as func_09C88C60_game_sub (src/overlays/game_sub/unit_09C88C60.c) with other symbols.
 */
/* em33.ovl 0x09C88C60 */
typedef int s32;

extern s32 D_089CBFFC;
extern s32 func_0884CBD8(s32, s32, char *, char *, s32);

void func_09D208A0_em33(char *p) {
    char *e = *(char **)(p + 0x44);
    if (e != 0) {
        func_0884CBD8(D_089CBFFC, 7, e, e + 0x10, 0);
    }
}
