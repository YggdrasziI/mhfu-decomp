/* unit_09ADC608: 0x09ADC608-0x09ADC6D8, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09ADC608_game_task.
 */

/* func_09ADC608_game_task: three-step sequence driven by the byte at
 * +0x1D5. Step 0 advances and calls func_09ADBF50_game_task(p, 0x16, 0, 0);
 * step 1 waits for the signed byte at +0xBE to be zero, moves the word at
 * +0x1F4 by -0x888 and polls func_08864408(p + 0x80, 0, 30.0f), advancing
 * on success; step 2 waits for bit 0 of the halfword at +0xBC to clear,
 * then advances and calls func_09ADC010_game_task(p). */

typedef int s32;
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef float f32;

extern s32 func_08864408(char *, s32, f32);
extern void func_09ADBF50_game_task(char *p, s32 a1, s32 a2, s32 a3);
extern void func_09ADC010_game_task(char *p);

void func_09ADC608_game_task(char *p) {
    switch (*(u8 *)(p + 0x1D5)) {
    case 0:
        *(u8 *)(p + 0x1D5) += 1;
        func_09ADBF50_game_task(p, 0x16, 0, 0);
        break;
    case 1:
        if (*(s8 *)(p + 0xBE) == 0) {
            *(s32 *)(p + 0x1F4) -= 0x888;
            if (func_08864408(p + 0x80, 0, 30.0f)) {
                *(u8 *)(p + 0x1D5) += 1;
                *(s32 *)(p + 0x1F4) -= 8;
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
