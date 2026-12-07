/* unit_09ACC2B8: 0x09ACC2B8-0x09ACC340, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09ACC2B8_game_task.
 */

/* func_09ACC2B8_game_task (game_task.ovl, ULES01213) */
typedef int s32;
typedef short s16;
typedef unsigned char u8;

extern char D_09BB89B0_game_task[];

void func_09ACC2B8_game_task(char *p, s32 v) {
    char *e = D_09BB89B0_game_task + *(u8 *)(p + 0x1E8) * 0x1D0 + 0x11A;

    if (v != 0 && *(s16 *)(p + 0x566) > 0) {
        if (!(*(u8 *)(p + 0x522) & 0x10)) {
            *(s16 *)(p + 0x440) = *(s16 *)(p + 0x440) + v;
            *(s16 *)(p + 0x442) = *(s16 *)(e + 2);
        }
        if (*(s16 *)(p + 0x440) >= *(s16 *)(p + 0x566)) {
            *(u8 *)(p + 0x522) |= 0x10;
        }
    }
}
