/* unit_09CA6708: 0x09CA6708-0x09CA6768, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09CA6708_game_sub.
 */

/* func_09CA6708_game_sub: sets the byte at 0x2B of p to 2, then passes the
 * 0x60-byte records at 0x120 of p (indices 2 to 7) to func_09CA6690_game_sub. */

typedef unsigned char u8;
typedef short s16;

extern void func_09CA6690_game_sub(char *, char *);

void func_09CA6708_game_sub(char *p)
{
    char *e;
    s16 i;

    e = p + 0x120;
    i = 2;
    *(u8 *)(p + 0x2B) = i;
    do {
        func_09CA6690_game_sub(p, e);
        i++;
        e += 0x60;
    } while (i < 8);
}
