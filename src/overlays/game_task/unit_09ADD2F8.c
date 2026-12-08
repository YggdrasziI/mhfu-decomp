/* unit_09ADD2F8: 0x09ADD2F8-0x09ADD378, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09ADD2F8_game_task.
 */

/* func_09ADD2F8_game_task (game_task.ovl, ULES01213) */
typedef unsigned char u8;
typedef unsigned short u16;

extern void func_09ADBF50_game_task(char *p, int a, int b, int c);
extern void func_09ADC010_game_task(char *p);
extern void func_09ABAEF0_game_task(char *self);

void func_09ADD2F8_game_task(char *p) {
    switch (*(u8 *)(p + 0x1D5)) {
    case 0:
        *(u8 *)(p + 0x1D5) += 1;
        func_09ADBF50_game_task(p, 0x3D, 0, 0);
        func_09ABAEF0_game_task(p);
        break;
    case 1:
        if ((int)((*(u16 *)(p + 0xBC) & 1) != 0) == 0) {
            *(u8 *)(p + 0x1D5) += 1;
            func_09ADC010_game_task(p);
        }
        break;
    }
}
