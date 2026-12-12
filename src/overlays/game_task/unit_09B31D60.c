/* unit_09B31D60: 0x09B31D60-0x09B31FB0, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B31D60_game_task.
 */

/* func_09B31D60_game_task (game_task.ovl, ULES01213) */
#pragma optimize_for_size off
typedef int s32;
typedef unsigned char u8;

s32 func_09B31D60_game_task(u8 *p) {
    if (p[0x613] == 1 || (p[0x298] == 0 && p[0x299] == 0x13) ||
        (p[0x298] == 0 && p[0x299] == 0x24) ||
        (p[0x298] == 0 && p[0x299] == 0x2C) ||
        (p[0x298] == 0 && p[0x299] == 0x2D) ||
        (p[0x298] == 4 && p[0x299] == 0x05) ||
        (p[0x298] == 4 && p[0x299] == 0x06) ||
        (p[0x298] == 4 && p[0x299] == 0x09) ||
        (p[0x298] == 4 && p[0x299] == 0x0A) ||
        (p[0x298] == 4 && p[0x299] == 0x0B) ||
        (p[0x298] == 4 && p[0x299] == 0x0E) ||
        (p[0x298] == 4 && p[0x299] == 0x0F) ||
        (p[0x298] == 4 && p[0x299] == 0x19) ||
        (p[0x298] == 4 && p[0x299] == 0x1A) ||
        (p[0x298] == 4 && p[0x299] == 0x1B) ||
        (p[0x298] == 4 && p[0x299] == 0x1C) ||
        (p[0x298] == 4 && p[0x299] == 0x1D) ||
        (p[0x298] == 4 && p[0x299] == 0x1E) ||
        (p[0x298] == 4 && p[0x299] == 0x1F) ||
        (p[0x298] == 4 && p[0x299] == 0x20) ||
        (p[0x298] == 4 && p[0x299] == 0x21)) {
        return 1;
    }
    return 0;
}
