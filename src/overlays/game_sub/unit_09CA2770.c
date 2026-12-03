/* unit_09CA2770: 0x09CA2770-0x09CA27F0, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09CA2770_game_sub.
 */

/* func_09CA2770_game_sub: walks the 0x80-byte records at 0x60 of p, as many
 * as the halfword of D_09CF5BA8_game_sub indexed by the byte at 0x24, and
 * passes each non-zero word at 0x14 of a record to func_09C33870_game_sub. */
#pragma optimize_for_size off

typedef unsigned char u8;
typedef short s16;
typedef int s32;

extern char *D_09D19760_game_sub;
extern s16 D_09CF5BA8_game_sub[];
extern void func_09C33870_game_sub(char *, s32, s32);

void func_09CA2770_game_sub(char *p)
{
    char *e;
    s32 i;
    s32 n;

    e = p + 0x60;
    n = D_09CF5BA8_game_sub[*(u8 *)(p + 0x24)];
    for (i = 0; i < n; i++, e += 0x80) {
        if (*(s32 *)(e + 0x14) != 0) {
            func_09C33870_game_sub(D_09D19760_game_sub, *(s32 *)(e + 0x14), 1);
        }
    }
}
