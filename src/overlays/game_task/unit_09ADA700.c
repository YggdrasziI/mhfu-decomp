/* unit_09ADA700: 0x09ADA700-0x09ADA730, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09ADA700_game_task.
 */

/* func_09ADA700_game_task (game_task.ovl, ULES01213) */
typedef unsigned int u32;
typedef unsigned char u8;
typedef unsigned short u16;

void func_09ADA700_game_task(char *p) {
    *(u32 *)(p + 0x638) |= 0x8000;
    *(u8 *)(p + 0x575) = 0;
    *(u8 *)(p + 0x276) = 0;
    *(u32 *)(p + 0x638) &= ~0x20;
    *(u16 *)(p + 0x56C) = 0;
}
