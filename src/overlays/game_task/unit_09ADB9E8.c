/* unit_09ADB9E8: 0x09ADB9E8-0x09ADBA58, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09ADB9E8_game_task.
 */

/* func_09ADB9E8_game_task (game_task.ovl, ULES01213) */
typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;

extern void func_09ADBF50_game_task(char *o, s32 a, s32 b, s32 c);
extern void func_09ADC010_game_task(char *o);

void func_09ADB9E8_game_task(char *o) {
    switch (*(u8 *)(o + 0x1D5)) {
    case 0:
        *(u8 *)(o + 0x1D5) += 1;
        func_09ADBF50_game_task(o, 5, 0, 0);
        break;
    case 1:
        if ((s32)((*(u16 *)(o + 0xBC) & 1) != 0) == 0) {
            *(u8 *)(o + 0x1D5) += 1;
            func_09ADC010_game_task(o);
        }
        break;
    }
}
