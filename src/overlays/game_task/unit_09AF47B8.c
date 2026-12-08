/* unit_09AF47B8: overlay game_task.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09AF47B8_game_task.
 */

typedef unsigned char u8;
typedef unsigned short u16;
typedef int s32;

extern void func_09AC5228_game_task(char *, s32, s32, s32);
extern void func_09AF4288_game_task(char *p);

void func_09AF47B8_game_task(char *p, s32 mode) {
    switch (*(u8 *)(p + 0x1D5)) {
    case 0:
        (*(u8 *)(p + 0x1D5))++;
        switch (mode) {
        case 0:
            func_09AC5228_game_task(p, 2, 0, 0);
            break;
        case 1:
            func_09AC5228_game_task(p, 3, 0, 0);
            break;
        case 2:
            func_09AC5228_game_task(p, 4, 0, 0);
            break;
        }
        break;
    case 1:
        if ((s32)((*(u16 *)(p + 0xBC) & 1) != 0) == 0) {
            func_09AF4288_game_task(p);
        }
        break;
    }
}
