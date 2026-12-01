/* unit_09C568C0: 0x09C568C0-0x09C56938, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09C568C0_game_sub.
 */
/* func_09C568C0_game_sub: game_sub.ovl */
typedef signed int s32;
typedef unsigned char u8;

extern s32 func_08865BAC(char *);
extern s32 func_08864348(float, char *, s32);
extern s32 func_09C56938_game_sub(char *, s32);

s32 func_09C568C0_game_sub(char *arg0, s32 arg1, s32 arg2) {
    if ((u8)func_08865BAC(arg0) == 1) {
        if (func_08864348((float)arg1, arg0 + 0x80, 0) != 0) {
            func_09C56938_game_sub(arg0, arg2);
        }
    }
    return 0;
}
