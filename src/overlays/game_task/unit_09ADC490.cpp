/* unit_09ADC490: 0x09ADC490-0x09ADC538, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09ADC490_game_task.
 */

/* func_09ADC490_game_task: steps the state byte at +0x1D5: state 0 calls
 * func_09ADBF50_game_task(p, 0xD, 0, 0); states 1 and 2 wait for bit 0 of
 * the halfword at +0xBC to clear, then call func_09ADBF50_game_task(p, 0xE,
 * 0, 0x1A) or func_09ADC010_game_task(p). C++ for the bool flag test. */

#pragma exceptions off

typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;

extern "C" void func_09ADBF50_game_task(char *p, s32 a1, s32 a2, s32 a3);
extern "C" void func_09ADC010_game_task(char *p);

extern "C" void func_09ADC490_game_task(char *p) {
    switch (*(u8 *)(p + 0x1D5)) {
    case 0:
        *(u8 *)(p + 0x1D5) = *(u8 *)(p + 0x1D5) + 1;
        func_09ADBF50_game_task(p, 0xD, 0, 0);
        break;
    case 1:
        if ((bool)(*(u16 *)(p + 0xBC) & 1) != 0) {
            break;
        }
        *(u8 *)(p + 0x1D5) = *(u8 *)(p + 0x1D5) + 1;
        func_09ADBF50_game_task(p, 0xE, 0, 0x1A);
        break;
    case 2:
        if ((bool)(*(u16 *)(p + 0xBC) & 1) != 0) {
            break;
        }
        *(u8 *)(p + 0x1D5) = *(u8 *)(p + 0x1D5) + 1;
        func_09ADC010_game_task(p);
        break;
    }
}
