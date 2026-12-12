/* unit_09B4E7A0: overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B4E7A0_game_task.
 */

typedef int s32;
typedef unsigned int u32;
typedef short s16;
typedef unsigned short u16;
typedef unsigned char u8;

void func_09B4E740_game_task(char *p);

void func_09B4E7A0_game_task(char *p) {
    switch (*(u8 *)(p + 0x1D5)) {
    case 0:
        *(u8 *)(p + 0x280) = 0;
        *(u8 *)(p + 0x1D5) += 1;
        *(s32 *)(p + 0x414) = (*(u16 *)(p + 0x322) & 3) * 15 + 30;
        break;
    case 1:
        if (--*(s32 *)(p + 0x414) <= 0) {
            func_09B4E740_game_task(p);
        }
        break;
    }
}
