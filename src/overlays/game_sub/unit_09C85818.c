/* unit_09C85818: 0x09C85818-0x09C8586C, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09C85818_game_sub.
 */
/* func_09C85818_game_sub: returns 1 when bit 0x2 of the word at 0x48 is
 * clear and the halfword at 0x1A0 equals the halfword at 0x324 of the
 * object at 0xC, or that halfword is 0x45A; 0 otherwise. */
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;

int func_09C85818_game_sub(char *self) {
    if (!((u8)!((*(u32 *)(self + 0x48) & 2) != 0) &&
          (*(u16 *)(self + 0x1A0) == *(u16 *)(*(char **)(self + 0xC) + 0x324) ||
           *(u16 *)(*(char **)(self + 0xC) + 0x324) == 0x45A))) {
        return 0;
    }
    return 1;
}
