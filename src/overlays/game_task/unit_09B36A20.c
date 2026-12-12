/* unit_09B36A20: 0x09B36A20-0x09B36AF8, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B36A20_game_task.
 */

/* func_09B36A20_game_task (game_task.ovl, ULES01213) */
typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;
typedef short s16;

extern u8 func_09B31CC8_game_task(char *p);
extern void func_09B31A10_game_task(char *p, s32 a1, s32 a2);
extern void func_09B31A40_game_task(char *p);
extern void func_09AC5228_game_task(char *, s32, s32, s32);

void func_09B36A20_game_task(char *p) {
    if (func_09B31CC8_game_task(p) == 0) {
        func_09B31A10_game_task(p, 0, 0);
        return;
    }
    *(u8 *)(p + 0x613) = 1;
    *(s16 *)(p + 0x2BA) = 2;
    switch (*(u8 *)(p + 0x1D5)) {
    case 0:
        (*(u8 *)(p + 0x1D5))++;
        *(u8 *)(p + 0x280) = 0;
        *(u8 *)(p + 0x5F7) = 0;
        func_09AC5228_game_task(p, 4, 0, 0);
        *(s32 *)(p + 0x414) = 0x1E;
        break;
    case 1:
        if (*(s32 *)(p + 0x414) > 0) {
            (*(s32 *)(p + 0x414))--;
        }
        if (*(u8 *)(p + 0x6DB) && *(s32 *)(p + 0x414) <= 0) {
            (*(u8 *)(p + 0x1D5))++;
            func_09B31A40_game_task(p);
        }
        break;
    }
}
