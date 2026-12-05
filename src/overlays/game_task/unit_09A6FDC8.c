/* unit_09A6FDC8: 0x09A6FDC8-0x09A6FE20, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09A6FDC8_game_task.
 */

typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;

extern char *D_08A62C7C;
extern s32 func_08872E2C(char *, s32);

s32 func_09A6FDC8_game_task(char *self) {
    char *p = *(char **)(self + 0x554);
    if (p != 0 && *(u16 *)(p + 2) == 0x24 && (u8)func_08872E2C(D_08A62C7C, 0) == 0) {
        return 1;
    }
    return 0;
}
