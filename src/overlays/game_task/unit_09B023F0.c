/* unit_09B023F0: 0x09B023F0-0x09B02480, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B023F0_game_task.
 */

/* func_09B023F0_game_task (game_task.ovl, ULES01213) */
typedef unsigned char u8;
typedef short s16;
typedef int s32;

extern void func_09B02500_game_task(char *p, s32 mode);
extern void func_09B02B38_game_task(char *p);
extern void func_09B02480_game_task(char *p);

void func_09B023F0_game_task(char *p) {
    *(s16 *)(p + 0x35E) = 10;
    *(s16 *)(p + 0x2BA) = 10;
    switch (*(u8 *)(p + 0x299)) {
    case 0:
        func_09B02500_game_task(p, 0);
        break;
    case 1:
        func_09B02500_game_task(p, 1);
        break;
    case 2:
        func_09B02B38_game_task(p);
        break;
    case 3:
        func_09B02480_game_task(p);
        break;
    }
}
