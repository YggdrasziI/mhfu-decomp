/* unit_09B5A918: 0x09B5A918-0x09B5A990, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B5A918_game_task.
 */

/* func_09B5A918_game_task (game_task.ovl, ULES01213) */
typedef short s16;
typedef unsigned char u8;

extern void func_09B5A578_game_task(char *p);
extern void func_09B5A780_game_task(char *p);
extern void func_09B5A808_game_task(char *p);

void func_09B5A918_game_task(char *p) {
    *(s16 *)(p + 0x35E) = 10;
    *(s16 *)(p + 0x2BA) = 10;
    switch (*(u8 *)(p + 0x299)) {
    case 0:
        func_09B5A578_game_task(p);
        break;
    case 1:
        func_09B5A780_game_task(p);
        break;
    case 2:
        func_09B5A808_game_task(p);
        break;
    }
}
