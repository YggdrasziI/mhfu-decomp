/* unit_09C57070: 0x09C57070-0x09C5710C, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09C57070_game_sub.
 */
/*
 * func_09C57070_game_sub: returns 1 when the byte id is one of a fixed set.
 */
typedef unsigned char u8;
typedef int s32;

s32 func_09C57070_game_sub(u8 id) {
    switch (id) {
    case 6:
    case 0x26:
    case 8:
    case 0x14:
    case 0x27:
    case 0x16:
    case 0xF:
    case 0x2D:
    case 0x28:
    case 0x4E:
    case 0x52:
        return 1;
    }
    return 0;
}
