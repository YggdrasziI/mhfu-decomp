/* unit_09AC5130: 0x09AC5130-0x09AC51A0, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AC5130_game_task.
 */

typedef unsigned char u8;

extern char D_09BB89F4_game_task[];
extern char D_09BB89F8_game_task[];

void func_09AC5130_game_task(char *a0, float *a1, float *a2) {
    *a1 = *(float *)(a0 + 0x220) * *(float *)(D_09BB89F4_game_task + *(u8 *)(a0 + 0x1E8) * 0x1D0);
    *a2 = *(float *)(a0 + 0x228) * *(float *)(D_09BB89F8_game_task + *(u8 *)(a0 + 0x1E8) * 0x1D0);
}
