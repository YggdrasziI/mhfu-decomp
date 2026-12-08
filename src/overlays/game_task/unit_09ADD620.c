/* unit_09ADD620: 0x09ADD620-0x09ADD6E0, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09ADD620_game_task.
 */

/* func_09ADD620_game_task (game_task.ovl, ULES01213): steps the byte state
 * at +0x1D5: state 0 advances, calls func_09ADBF50_game_task(p, 0x41, 0, 0)
 * and func_09ABAEF0_game_task(p); states 1 and 2 wait for bit 0 of the
 * halfword at +0xBC to clear, then advance and call
 * func_09ADBF50_game_task(p, 0x40, 0, 0) or func_09ADC010_game_task(p). */
typedef int s32;
typedef unsigned short u16;
typedef unsigned char u8;

extern void func_09ABAEF0_game_task(char *);
extern void func_09ADBF50_game_task(char *, s32, s32, s32);
extern void func_09ADC010_game_task(char *);

void func_09ADD620_game_task(char *p) {
    switch (*(u8 *)(p + 0x1D5)) {
    case 0:
        *(u8 *)(p + 0x1D5) += 1;
        func_09ADBF50_game_task(p, 0x41, 0, 0);
        func_09ABAEF0_game_task(p);
        break;
    case 1:
        if ((s32)((*(u16 *)(p + 0xBC) & 1) != 0) == 0) {
            *(u8 *)(p + 0x1D5) += 1;
            func_09ADBF50_game_task(p, 0x40, 0, 0);
        }
        break;
    case 2:
        if ((s32)((*(u16 *)(p + 0xBC) & 1) != 0) == 0) {
            *(u8 *)(p + 0x1D5) += 1;
            func_09ADC010_game_task(p);
        }
        break;
    }
}
