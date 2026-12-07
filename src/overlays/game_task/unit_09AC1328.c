/* unit_09AC1328: 0x09AC1328-0x09AC1358, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AC1328_game_task.
 */

/* func_09AC1328_game_task (game_task.ovl, ULES01213) */
typedef int s32;
typedef unsigned char u8;

typedef struct Self {
    char pad0[0x511];
    u8 sel;          /* 0x511 */
    char pad512[0x554 - 0x512];
    s32 slots[16];   /* 0x554 */
} Self;

s32 func_09AC1328_game_task(Self *self, s32 arg1) {
    if (self->sel != 0xFF) {
        self->slots[self->sel & 0xF] = 0;
    }
    return arg1;
}
