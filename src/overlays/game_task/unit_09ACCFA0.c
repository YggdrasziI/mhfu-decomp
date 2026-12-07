/* unit_09ACCFA0: 0x09ACCFA0-0x09ACCFF8, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09ACCFA0_game_task.
 */

/* func_09ACCFA0_game_task (game_task.ovl, ULES01213) */
typedef int s32;
typedef signed char s8;
typedef unsigned short u16;

s8 func_09ACCFA0_game_task(char *p, s32 idx) {
    u16 base = *(u16 *)(p + idx * 2 + 0x698);
    s32 cur = *(s32 *)(p + 0x1F4);
    s32 i = 0;

    do {
        u16 a = *(u16 *)(p + 0x6A0);
        if ((u16)(base + a - cur) <= a * 2) {
            return i;
        }
        i++;
        p += 2;
    } while (i < 4);
    return i;
}
