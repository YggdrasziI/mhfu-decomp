/* unit_09ADC150: 0x09ADC150-0x09ADC1D8, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09ADC150_game_task.
 */

/* func_09ADC150_game_task (game_task.ovl, ULES01213) */
typedef int s32;
typedef unsigned char u8;

extern s32 func_09AD9A10_game_task(char *p, s32 arg1, u8 flags);
extern void func_09ADBF50_game_task(char *, s32, s32, s32);
extern void func_09ADC010_game_task(char *);

void func_09ADC150_game_task(char *p) {
    switch (*(u8 *)(p + 0x1D5)) {
    case 0:
        *(u8 *)(p + 0x1D5) += 1;
        func_09ADBF50_game_task(p, 9, 0, 0);
        break;
    case 1:
        if ((u8)func_09AD9A10_game_task(p, 0x40, 0) == 1) {
            *(u8 *)(p + 0x1D5) += 1;
            func_09ADC010_game_task(p);
        }
        break;
    }
}
