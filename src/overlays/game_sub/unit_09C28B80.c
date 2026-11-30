/* unit_09C28B80: 0x09C28B80-0x09C28B94, overlay game_sub.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09C28B80_game_sub.
 */

/* func_09C28B80_game_sub: stores p in D_09CFBBF0, clears the byte at +5
 * and returns p. */

typedef int s32;
typedef unsigned char u8;

extern s32 D_09CFBBF0_game_sub;

char *func_09C28B80_game_sub(char *p) {
    D_09CFBBF0_game_sub = (s32)p;
    p[5] = 0;
    return p;
}
