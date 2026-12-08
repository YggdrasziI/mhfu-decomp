/* unit_09AE0E68: 0x09AE0E68-0x09AE0ED8, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AE0E68_game_task.
 */

typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;

extern void func_09AC5228_game_task(char *, s32, s32, s32);
extern void func_09AE0AD0_game_task(char *);

void func_09AE0E68_game_task(char *obj) {
    switch (*(u8 *)(obj + 0x1D5)) {
    case 0:
        *(u8 *)(obj + 0x1D5) += 1;
        *(u8 *)(obj + 0x280) = 0;
        func_09AC5228_game_task(obj, 0xC, 6, 0);
        break;
    case 1:
        if ((s32)((*(u16 *)(obj + 0xBC) & 1) != 0) == 0) {
            func_09AE0AD0_game_task(obj);
        }
        break;
    }
}
