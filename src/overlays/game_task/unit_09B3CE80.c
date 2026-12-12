/* unit_09B3CE80: 0x09B3CE80-0x09B3CF38, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B3CE80_game_task.
 */

typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;

extern void func_09AC5228_game_task(char *, s32, s32, s32);
extern void func_09ABAEF0_game_task(char *);
extern void func_09AD7A08_game_task(char *, void *, s32);
extern void func_09B31A10_game_task(char *, s32, s32);

void func_09B3CE80_game_task(char *p, u8 n) {
    switch (*(u8 *)(p + 0x1D5)) {
    case 0:
        *(u8 *)(p + 0x1D5) += 1;
        *(u8 *)(p + 0x280) = 0;
        func_09AC5228_game_task(p, 0x4F, 0, 0);
        func_09ABAEF0_game_task(p);
        if (n > 0) {
            func_09AD7A08_game_task(p, p + 0x200, n - 1);
        }
        break;
    case 1:
        if ((s32)((*(u16 *)(p + 0xBC) & 1) != 0) == 0) {
            *(u8 *)(p + 0x1D5) += 1;
            func_09B31A10_game_task(p, 0, 0);
        }
        break;
    }
}
