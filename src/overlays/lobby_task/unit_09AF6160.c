/* unit_09AF6160: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AF6160_lobby_task.
 * Same code as func_09C6C618_game_sub (src/overlays/game_sub/unit_09C6C618.c) with other symbols and constants.
 */
typedef int s32;

extern s32 D_089CBFFC;
extern s32 func_0884CBD8(s32, s32, char *, char *, s32);

void func_09AF6160_lobby_task(char *arg0) {
    func_0884CBD8(D_089CBFFC, 7, *(char **)(arg0 + 0x44), *(char **)(arg0 + 0x44) + 0x10, 0);
}
