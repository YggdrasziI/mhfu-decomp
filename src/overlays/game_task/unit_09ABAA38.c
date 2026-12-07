/* unit_09ABAA38: 0x09ABAA38-0x09ABAA90, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09ABAA38_game_task.
 */

/* func_09ABAA38_game_task (game_task.ovl, ULES01213) */
typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;

s32 func_09ABAA38_game_task(char *self, u8 *p) {
    u8 idx = p[0];
    *(u16 *)(self + 0x51E) = p[1];
    if (*(u8 *)(self + 0x520) == 1) {
        *(u8 **)(self + 0x4F4) = p + 2;
    }
    *(u8 *)(self + 0x520) = 2;
    return (*(s32 ***)(self + 0x4C8))[idx + 15][*(u16 *)(self + 0x51E)];
}
