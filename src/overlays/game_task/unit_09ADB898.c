/* unit_09ADB898: 0x09ADB898-0x09ADB908, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09ADB898_game_task.
 */

typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;

extern void func_09ADBF50_game_task(char *, s32, s32, s32);
extern void func_09ADC010_game_task(char *);

void func_09ADB898_game_task(char *p) {
    switch (*(u8 *)(p + 0x1D5)) {
    case 0:
        *(u8 *)(p + 0x1D5) += 1;
        func_09ADBF50_game_task(p, 2, 0, 0);
        break;
    case 1:
        if ((s32)((*(u16 *)(p + 0xBC) & 1) != 0) == 0) {
            *(u8 *)(p + 0x1D5) += 1;
            func_09ADC010_game_task(p);
        }
        break;
    }
}
