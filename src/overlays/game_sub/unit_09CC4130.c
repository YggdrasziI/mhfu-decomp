/* unit_09CC4130: 0x09CC4130-0x09CC4150, overlay game_sub.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09CC4130_game_sub.
 */

/* game_sub.ovl: func_09CC4130_game_sub (0x09CC4130, 0x20 bytes).
 * Advances the halfword index at 0x38 by one, wrapping it modulo the
 * halfword count at offset 0x2 of the object pointed to by 0x34. */

typedef unsigned short u16;

void func_09CC4130_game_sub(char *p)
{
    *(u16 *)(p + 0x38) = (*(u16 *)(p + 0x38) + 1) % *(u16 *)(*(char **)(p + 0x34) + 0x2);
}
