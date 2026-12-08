/* unit_09ADBA58: 0x09ADBA58-0x09ADBAC8, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09ADBA58_game_task.
 */

/* func_09ADBA58_game_task (game_task.ovl, ULES01213) */
typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;

extern void func_09ADBF50_game_task(char *p, s32 a, s32 b, s32 c);
extern void func_09ADC010_game_task(char *p);

void func_09ADBA58_game_task(char *p) {
    u8 s = *(u8 *)(p + 0x1D5);

    switch (s) {
    case 0:
        *(u8 *)(p + 0x1D5) = s + 1;
        func_09ADBF50_game_task(p, 6, 0, 0);
        break;
    case 1:
        if ((s32)((*(u16 *)(p + 0xBC) & 1) != 0) == 0) {
            *(u8 *)(p + 0x1D5) = s + 1;
            func_09ADC010_game_task(p);
        }
        break;
    }
}
