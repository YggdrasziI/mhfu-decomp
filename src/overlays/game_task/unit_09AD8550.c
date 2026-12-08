/* unit_09AD8550: 0x09AD8550-0x09AD8588, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AD8550_game_task.
 */

/* func_09AD8550_game_task (game_task.ovl, ULES01213) */
typedef int s32;
typedef short s16;
typedef unsigned char u8;

extern char D_09BB89B0_game_task[];

void func_09AD8550_game_task(char *e) {
    *(s32 *)(e + 0x414) = *(s16 *)(D_09BB89B0_game_task + *(u8 *)(e + 0x1E8) * 0x1D0 + 0x120);
    *(u8 *)(e + 0x4B5) = 0;
}
