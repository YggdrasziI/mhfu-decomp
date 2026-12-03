/* unit_09CA5660: 0x09CA5660-0x09CA56C0, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09CA5660_game_sub.
 */

/* func_09CA5660_game_sub (game_sub.ovl, ULES01213)
 *
 * Clears the byte at +0x2B of the object, then calls func_09CA5310_game_sub
 * for each of the 7 0x60-byte records that follow it at +0x60.
 */

typedef unsigned char u8;
typedef short s16;
typedef int s32;

extern void func_09CA5310_game_sub(void *, void *);

void func_09CA5660_game_sub(char *o)
{
    char *e;
    s16 i;

    o[0x2B] = 0;
    e = o + 0x60;
    for (i = 0; i < 7; i++) {
        func_09CA5310_game_sub(o, e);
        e += 0x60;
    }
}
