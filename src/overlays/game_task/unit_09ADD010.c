/* unit_09ADD010: 0x09ADD010-0x09ADD0B0, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09ADD010_game_task.
 */

typedef int s32;
typedef unsigned short u16;
typedef unsigned char u8;

extern void func_09ADBF50_game_task(char *p, s32 a1, s32 a2, s32 a3);
extern void func_09ADC010_game_task(char *p);

/* func_09ADD010_game_task (game_task.ovl, ULES01213) */
void func_09ADD010_game_task(char *p) {
    switch (*(u8 *)(p + 0x1D5)) {
    case 0:
        *(u8 *)(p + 0x1D5) += 1;
        if (*(u8 *)(p + 0x1E8) == 3 || *(u8 *)(p + 0x1E8) == 0x45) {
            func_09ADBF50_game_task(p, 0x10, 0, 0);
        } else {
            func_09ADBF50_game_task(p, 0x26, 0, 0);
        }
        break;
    case 1:
        if ((s32)((*(u16 *)(p + 0xBC) & 1) != 0) != 0) {
            break;
        }
        *(u8 *)(p + 0x1D5) += 1;
        func_09ADC010_game_task(p);
        break;
    }
}
