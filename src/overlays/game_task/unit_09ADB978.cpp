/* unit_09ADB978: 0x09ADB978-0x09ADB9E8, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09ADB978_game_task.
 */

typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;

extern "C" void func_09ADBF50_game_task(char *p, s32 a1, s32 a2, s32 a3);
extern "C" void func_09ADC010_game_task(char *p);

extern "C" void func_09ADB978_game_task(char *p) {
    switch (*(u8 *)(p + 0x1D5)) {
    case 0:
        (*(u8 *)(p + 0x1D5))++;
        func_09ADBF50_game_task(p, 4, 0, 0);
        break;
    case 1:
        if ((bool) (*(u16 *)(p + 0xBC) & 1) == 0) {
            (*(u8 *)(p + 0x1D5))++;
            func_09ADC010_game_task(p);
        }
        break;
    }
}
