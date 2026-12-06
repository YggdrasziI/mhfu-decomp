/* unit_09A87328: 0x09A87328-0x09A87428, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09A87328_game_task.
 */

typedef int s32;
typedef signed char s8;
typedef unsigned char u8;
typedef unsigned short u16;

extern char *D_08A631A0;
extern u16 func_088900C4(char *, s32);
extern u8 func_09A87428_game_task(char *a0, char *a1);

u8 func_09A87328_game_task(char *a0, char *a1) {
    u8 r = 0;
    u8 k;

    if (func_09A87428_game_task(a0, a1) == 1) {
        r = 1;
    } else if ((s32)((*(s32 *)(a1 + 0x638) & 4) != 0) == 1) {
        k = *(u8 *)(a1 + 0x1E8);
        if ((s32)(k == 0x1B) == 0 && (s32)(k == 0x1C) == 0 && (s32)(k == 0x1F) == 0 &&
            (s32)(k == 0x4D) == 0 && (s32)(k == 0x44) == 0 && *(u8 *)(a1 + 0x298) == 3 &&
            func_088900C4(D_08A631A0, 1) % 100 < *(s8 *)(a0 + 0x11EC)) {
            r = 1;
        }
    }
    return r;
}
