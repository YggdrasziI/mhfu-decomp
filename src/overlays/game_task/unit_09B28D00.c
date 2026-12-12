/* unit_09B28D00: 0x09B28D00-0x09B28E50, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B28D00_game_task.
 */

/* func_09B28D00_game_task (game_task.ovl, ULES01213) */
typedef int s32;
typedef short s16;
typedef unsigned char u8;

s32 func_09B28D00_game_task(char *a0, u8 kind) {
    char *p = a0 + 0x790;
    u8 c;

    switch (kind) {
    case 1:
        return *(u8 *)(a0 + 0x613) != 0;
    case 2:
        c = *(u8 *)(a0 + 0x1E8);
        if ((c == 0x43 || c == 0x57) && *(u8 *)(p + 0x6D) == 0) {
            return 0;
        }
        return 1;
    case 3:
        c = *(u8 *)(a0 + 0x1E8);
        if ((c == 0x43 || c == 0x57) &&
            (*(u8 *)(a0 + 0x592) < 2 || *(u8 *)(p + 0x6B) >= 2)) {
            return 0;
        }
        return 1;
    case 4:
        c = *(u8 *)(a0 + 0x1E8);
        if ((c == 0x43 || c == 0x57) && *(s16 *)(a0 + 0x4AE) == 0) {
            return 1;
        }
        return 0;
    case 5:
        c = *(u8 *)(a0 + 0x1E8);
        if ((c == 0x43 || c == 0x57) && *(u8 *)(a0 + 0x592) < 2) {
            return 0;
        }
        return 1;
    }
    return 0;
}
