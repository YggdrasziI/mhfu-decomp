/* unit_09ACC020: 0x09ACC020-0x09ACC070, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09ACC020_game_task.
 */

/* func_09ACC020_game_task (game_task.ovl, ULES01213) */
typedef unsigned char u8;
typedef short s16;

extern char D_09BB89B0_game_task[];

void func_09ACC020_game_task(char *e) {
    char *r = D_09BB89B0_game_task + *(u8 *)(e + 0x1E8) * 0x1D0;

    *(s16 *)(e + 0x44A) = *(s16 *)(r + 0x12E);
    *(s16 *)(e + 0x444) = *(s16 *)(r + 0x124);
    *(s16 *)(e + 0x450) = *(s16 *)(r + 0x138);
    *(s16 *)(e + 0x456) = *(s16 *)(r + 0x110);
    *(s16 *)(e + 0x566) = *(s16 *)(r + 0x11A);
}
