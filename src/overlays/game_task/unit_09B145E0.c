/* unit_09B145E0: 0x09B145E0-0x09B14628, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B145E0_game_task.
 */

/* func_09B145E0_game_task (game_task.ovl, ULES01213) */
#pragma optimize_for_size off
typedef unsigned char u8;
typedef short s16;

void func_09B14628_game_task(char *self);

void func_09B145E0_game_task(char *self) {
    *(s16 *)(self + 0x35E) = 10;
    *(s16 *)(self + 0x2BA) = 10;
    *(u8 *)(self + 0x4B4) = 5;
    switch (*(u8 *)(self + 0x299)) {
    case 0:
        func_09B14628_game_task(self);
    }
}
