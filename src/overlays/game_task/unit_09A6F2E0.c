/* unit_09A6F2E0: 0x09A6F2E0-0x09A6F308, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09A6F2E0_game_task.
 */

typedef int s32;
typedef unsigned char u8;

extern s32 D_09A4F060;
extern u8 func_088C6ADC(s32);

s32 func_09A6F2E0_game_task(char *self) {
    return func_088C6ADC(D_09A4F060) != 0;
}
