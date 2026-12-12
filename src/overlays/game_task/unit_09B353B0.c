/* unit_09B353B0: 0x09B353B0-0x09B35438, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B353B0_game_task.
 */

typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;

extern void func_09AC7378_game_task(char *, s32);
extern void func_09AC73B0_game_task(char *, s32);
extern void func_09B31A10_game_task(char *, s32, s32);

void func_09B353B0_game_task(char *p) {
    switch (*(u8 *)(p + 0x1D5)) {
    case 0:
        *(u8 *)(p + 0x1D5) += 1;
        *(u8 *)(p + 0x280) = 0;
        func_09AC7378_game_task(p, 0);
        func_09AC73B0_game_task(p, 0);
        break;
    case 1:
        if ((s32)((*(u16 *)(p + 0xBC) & 1) != 0) == 0) {
            *(u8 *)(p + 0x1D5) += 1;
            func_09B31A10_game_task(p, 0, 0);
        }
        break;
    }
}
