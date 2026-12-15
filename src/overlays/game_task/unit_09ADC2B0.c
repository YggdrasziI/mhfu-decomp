/* unit_09ADC2B0: 0x09ADC2B0-0x09ADC3E8, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09ADC2B0_game_task.
 */

/* func_09ADC2B0_game_task (game_task.ovl, ULES01213) */
typedef int s32;
typedef unsigned short u16;
typedef unsigned char u8;

extern s32 func_08864348(char *, s32, float);
extern s32 func_09AD9A10_game_task(char *p, s32 arg1, u8 flags);
extern void func_09ADBF50_game_task(char *, s32, s32, s32);
extern void func_09ADC010_game_task(char *);
extern void * func_09B63140_game_task(char *, char *, s32);
extern char *D_09C18FD0_game_task;

void func_09ADC2B0_game_task(char *p) {
    switch (*(u8 *)(p + 0x1D5)) {
    case 0:
        *(u8 *)(p + 0x1D5) += 1;
        *(u8 *)(p + 0x1D6) = 0;
        func_09ADBF50_game_task(p, 0xB, 0, 0);
        break;
    case 1:
        if (*(u8 *)(p + 0x1E8) == 0x45 && *(u8 *)(p + 0x1D6) == 0) {
            if (func_08864348(p + 0x80, 0, 20.0f)) {
                func_09B63140_game_task(D_09C18FD0_game_task, p, 0x16);
                *(u8 *)(p + 0x1D6) += 1;
            }
        }
        if ((u8)func_09AD9A10_game_task(p, 0x40, 0) == 1) {
            if ((s32)((*(u16 *)(p + 0xBC) & 1) != 0) == 0) {
                *(u8 *)(p + 0x1D5) += 1;
                func_09ADBF50_game_task(p, 0xE, 4, 0);
            }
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
