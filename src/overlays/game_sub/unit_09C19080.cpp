/* unit_09C19080: 0x09C19080-0x09C19340, overlay game_sub.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09C19080_game_sub.
 */

/* func_09C19080_game_sub (overlay game_sub, ULES01213)
 *
 * Switch on k (jump table of 15 entries, case 0 shares the default): returns
 * true when the word at p[0] already reaches the case threshold, otherwise
 * the result of func_09C19580_game_sub(p, K) for the case key K. C++ bool
 * return: the early `return true;` first gives `slti v0` + `bnezl` to the call.
 */

typedef int s32;
typedef unsigned short u16;

extern "C" {
extern bool func_09C19580_game_sub(s32 *, s32);
}

extern "C" bool func_09C19080_game_sub(s32 *p, u16 k)
{
    switch (k) {
    case 0:
    default:
        if (*p >= 0) return true;
        return func_09C19580_game_sub(p, 0);
    case 1:
        if (*p > 0) return true;
        return func_09C19580_game_sub(p, 3) == 1 || func_09C19580_game_sub(p, 4) == 1;
    case 2:
        if (*p >= 2) return true;
        return func_09C19580_game_sub(p, 0x0A);
    case 3:
        if (*p >= 3) return true;
        return func_09C19580_game_sub(p, 0x0C);
    case 4:
        if (*p >= 4) return true;
        return func_09C19580_game_sub(p, 0x0E);
    case 5:
        if (*p >= 5) return true;
        return func_09C19580_game_sub(p, 0x10);
    case 6:
        if (*p >= 6) return true;
        return func_09C19580_game_sub(p, 0x12);
    case 7:
        if (*p >= 7) return true;
        return func_09C19580_game_sub(p, 0x24);
    case 8:
        if (*p >= 8) return true;
        return func_09C19580_game_sub(p, 0x2A);
    case 9:
        if (*p >= 9) return true;
        return func_09C19580_game_sub(p, 0x2B);
    case 10:
        if (*p >= 10) return true;
        return func_09C19580_game_sub(p, 0x78);
    case 11:
        if (*p >= 11) return true;
        return func_09C19580_game_sub(p, 0x7A);
    case 12:
        if (*p >= 12) return true;
        return func_09C19580_game_sub(p, 0x7C);
    case 13:
        if (*p >= 13) return true;
        return func_09C19580_game_sub(p, 0x7D);
    case 14:
        if (*p >= 14) return true;
        return func_09C19580_game_sub(p, 0x7E);
    }
}
