/* unit_09B34D28: 0x09B34D28-0x09B34DB8, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B34D28_game_task.
 */

typedef int s32;
typedef unsigned char u8;

extern void func_09AC5228_game_task(char *, s32, s32, s32);
extern void func_09B31A10_game_task(char *, s32, s32);

void func_09B34D28_game_task(char *p) {
    switch (*(u8 *)(p + 0x1D5)) {
    case 0:
        (*(u8 *)(p + 0x1D5))++;
        *(u8 *)(p + 0x280) = 0;
        *(u8 *)(p + 0x5F7) = 0;
        func_09AC5228_game_task(p, 0x33, 0, 0);
        *(s32 *)(p + 0x414) = 10;
        break;
    case 1:
        if (--*(s32 *)(p + 0x414) <= 0) {
            (*(u8 *)(p + 0x1D5))++;
            func_09B31A10_game_task(p, 0, 0);
        }
        break;
    }
}
