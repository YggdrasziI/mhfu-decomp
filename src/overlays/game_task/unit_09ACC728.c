/* unit_09ACC728: 0x09ACC728-0x09ACC7B8, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09ACC728_game_task.
 */

/* func_09ACC728_game_task (game_task.ovl, ULES01213) */
typedef unsigned char u8;
typedef unsigned short u16;

extern void func_09ACC640_game_task(u8 *);
extern void func_09ACC558_game_task(u8 *);
extern void func_09ACC930_game_task(u8 *);

void func_09ACC728_game_task(u8 *p) {
    if (p[0x522] & 1) {
        func_09ACC640_game_task(p);
    }
    if (p[0x522] & 2) {
        func_09ACC558_game_task(p);
    }
    if (p[0x522] & 0x10) {
        func_09ACC930_game_task(p);
    }
    p[0x521] = p[0x3CF] = 4;
    p[0x522] |= 8;
    p[0x523] = 1;
    *(u16 *)(p + 0x780) = 0x1518;
}
