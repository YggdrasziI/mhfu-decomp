/* unit_09ADC538: 0x09ADC538-0x09ADC608, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09ADC538_game_task.
 */

typedef int s32;
typedef unsigned short u16;
typedef unsigned char u8;
typedef signed char s8;
typedef float f32;

extern s32 func_08864408(char *, s32, f32);
extern void func_09ADBF50_game_task(char *, s32, s32, s32);
extern void func_09ADC010_game_task(char *);

/* func_09ADC538_game_task (game_task.ovl, ULES01213) */
void func_09ADC538_game_task(char *p) {
    switch (*(u8 *)(p + 0x1D5)) {
    case 0:
        *(u8 *)(p + 0x1D5) += 1;
        func_09ADBF50_game_task(p, 0xF, 0, 0);
        break;
    case 1:
        if (*(s8 *)(p + 0xBE) != 0) {
            break;
        }
        *(s32 *)(p + 0x1F4) += 0x888;
        if (func_08864408(p + 0x80, 0, 30.0f) != 0) {
            *(u8 *)(p + 0x1D5) += 1;
            *(s32 *)(p + 0x1F4) += 8;
        }
        break;
    case 2:
        if ((s32)((*(u16 *)(p + 0xBC) & 1) != 0) != 0) {
            break;
        }
        *(u8 *)(p + 0x1D5) += 1;
        func_09ADC010_game_task(p);
        break;
    }
}
