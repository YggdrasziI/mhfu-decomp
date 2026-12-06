/* unit_09A8B478: 0x09A8B478-0x09A8B4D0, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09A8B478_game_task.
 */

typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;

extern char *D_089CBBE4;
extern s32 func_08813158(char *);
extern u16 func_088147C8(char *);

void func_09A8B478_game_task(char *arg0) {
    if ((u8)func_08813158(D_089CBBE4) != 1) {
        *(u16 *)(arg0 + 0x320) = *(u16 *)(arg0 + 0x49C) + func_088147C8(D_089CBBE4);
    }
}
