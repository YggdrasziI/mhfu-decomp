/* unit_09AE0CD8: 0x09AE0CD8-0x09AE0D58, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AE0CD8_game_task.
 */

typedef int s32;
typedef short s16;
typedef unsigned char u8;

extern void func_09AC5228_game_task(char *, s32, s32, s32);
extern void func_08865CEC(char *, s16);
extern void func_09AE0AD0_game_task(char *);

/* func_09AE0CD8_game_task (game_task.ovl, ULES01213) */
void func_09AE0CD8_game_task(char *p) {
    switch (*(u8 *)(p + 0x1D5)) {
    case 0:
        *(u8 *)(p + 0x1D5) += 1;
        *(u8 *)(p + 0x280) = 0;
        func_09AC5228_game_task(p, 7, 6, 0);
        func_08865CEC(p, 0);
        break;
    case 1:
        if (*(s32 *)(p + 0x3F4) >= 0xF0) {
            func_09AE0AD0_game_task(p);
        }
        break;
    }
}
