/* unit_09AE9640: 0x09AE9640-0x09AE96F8, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AE9640_game_task.
 */

/* func_09AE9640_game_task (game_task.ovl, ULES01213) */
typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;

extern void func_09AC5228_game_task(char *, s32, s32, s32);
extern void func_09AE93A8_game_task(char *);

static inline u8 is_busy(char *p) {
    return (*(u16 *)(p + 0xBC) & 1) != 0;
}

void func_09AE9640_game_task(char *p) {
    switch (*(u8 *)(p + 0x1D5)) {
    case 0:
        *(u8 *)(p + 0x1D5) += 1;
        *(u8 *)(p + 0x280) = 0;
        *(s32 *)(p + 0x410) &= ~2;
        func_09AC5228_game_task(p, 0x19, 0, 0);
        break;
    case 1:
        if (is_busy(p)) {
            break;
        }
        *(u8 *)(p + 0x1D5) += 1;
        func_09AC5228_game_task(p, 1, 0, 0x5C);
        break;
    case 2:
        if (is_busy(p)) {
            break;
        }
        *(u8 *)(p + 0x1D5) += 1;
        func_09AE93A8_game_task(p);
        break;
    }
}
