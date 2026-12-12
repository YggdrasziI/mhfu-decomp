/* unit_09B138E0: 0x09B138E0-0x09B13958, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B138E0_game_task.
 */

/* func_09B138E0_game_task (game_task.ovl, ULES01213) */
#pragma optimize_for_size off
typedef unsigned char u8;
typedef short s16;

extern void func_09B13958_game_task(char *self);
extern void func_09B13B20_game_task(char *self);
extern void func_09B13E88_game_task(char *self);

void func_09B138E0_game_task(char *self) {
    *(s16 *)(self + 0x35E) = 10;
    *(s16 *)(self + 0x2BA) = 10;
    switch (*(u8 *)(self + 0x299)) {
    case 0:
        func_09B13958_game_task(self);
        break;
    case 1:
        func_09B13B20_game_task(self);
        break;
    case 2:
        func_09B13E88_game_task(self);
        break;
    }
}
