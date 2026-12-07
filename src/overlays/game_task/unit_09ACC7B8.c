/* unit_09ACC7B8: 0x09ACC7B8-0x09ACC8A0, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09ACC7B8_game_task.
 */

/* func_09ACC7B8_game_task (game_task.ovl, ULES01213) */
typedef short s16;
typedef unsigned char u8;

extern char D_09BB89B0_game_task[];
extern u8 func_09AD8338_game_task(void);

void func_09ACC7B8_game_task(char *p) {
    char *e = D_09BB89B0_game_task + *(u8 *)(p + 0x1E8) * 0x1D0 + 0x110;

    *(s16 *)(p + 0x458) = 0;
    *(s16 *)(p + 0x45A) = 0;
    *(u8 *)(p + 0x522) &= ~8;
    *(u8 *)(p + 0x523) = 0;
    *(u8 *)(p + 0x3CF) = 0;
    if (*(u8 *)(p + 0x521) & 4) {
        if (func_09AD8338_game_task() == 1) {
            if (*(u8 *)(p + 0x526) < 6) {
                *(u8 *)(p + 0x526) += 1;
                *(s16 *)(p + 0x456) += *(s16 *)(e + 8);
            }
        } else {
            if (*(u8 *)(p + 0x526) < 4) {
                *(u8 *)(p + 0x526) += 1;
                *(s16 *)(p + 0x456) += *(s16 *)(e + 8);
            }
        }
    }
    *(u8 *)(p + 0x521) = 0;
    *(s16 *)(p + 0x780) = 0;
}
