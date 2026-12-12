/* unit_09B44948: 0x09B44948-0x09B44998, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B44948_game_task.
 */

/* func_09B44948_game_task (game_task.ovl, ULES01213) */
#pragma optimize_for_size off
typedef unsigned char u8;

extern char *D_089CC438;

extern void func_09ABAEF0_game_task(char *p);

void func_09B44948_game_task(char *p) {
    if (*(u8 *)(D_089CC438 + 0x28) == *(u8 *)(p + 0x6DC)) {
        if (*(u8 *)(p + 0x4B9) == 1 && *(u8 *)(p + 0x613) != 0) {
            func_09ABAEF0_game_task(p);
        }
    }
}
