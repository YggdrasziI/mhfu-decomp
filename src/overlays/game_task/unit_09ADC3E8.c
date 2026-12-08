/* unit_09ADC3E8: overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09ADC3E8_game_task.
 */

typedef int s32;
typedef unsigned short u16;
typedef unsigned char u8;

extern void func_09ADBF50_game_task(char *p, s32 a1, s32 a2, s32 a3);
extern void func_09ADC010_game_task(char *p);

void func_09ADC3E8_game_task(char *p) {
    switch (*(u8 *)(p + 0x1D5)) {
    case 0:
        (*(u8 *)(p + 0x1D5))++;
        func_09ADBF50_game_task(p, 0xC, 0, 0);
        break;
    case 1:
        if ((s32)((*(u16 *)(p + 0xBC) & 1) != 0) != 0) {
            break;
        }
        (*(u8 *)(p + 0x1D5))++;
        func_09ADBF50_game_task(p, 0xE, 0, 0x1A);
        break;
    case 2:
        if ((s32)((*(u16 *)(p + 0xBC) & 1) != 0) != 0) {
            break;
        }
        (*(u8 *)(p + 0x1D5))++;
        func_09ADC010_game_task(p);
        break;
    }
}
