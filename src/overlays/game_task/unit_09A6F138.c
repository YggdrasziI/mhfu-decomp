/* unit_09A6F138: 0x09A6F138-0x09A6F168, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09A6F138_game_task.
 */

typedef int s32;
typedef unsigned char u8;

extern char *D_09A4F060;
extern u8 func_088C6ADC(char *arg0);

s32 func_09A6F138_game_task(char *self) {
    return func_088C6ADC(D_09A4F060) != 1;
}
