/* unit_09C9BAF8: 0x09C9BAF8-0x09C9BB28, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09C9BAF8_game_sub.
 */

/* func_09C9BAF8_game_sub: looks up an entry with func_09C9C0B8_game_sub(a, b)
 * and, when found, stores v into its byte at +0x2B. */

typedef int s32;
typedef unsigned char u8;

extern char *func_09C9C0B8_game_sub(s32 a, s32 b);

void func_09C9BAF8_game_sub(s32 a, s32 b, u8 v) {
    char *e;

    e = func_09C9C0B8_game_sub(a, b);
    if (e != 0) {
        e[0x2B] = v;
    }
}
