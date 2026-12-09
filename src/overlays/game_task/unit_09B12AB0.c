/* unit_09B12AB0: 0x09B12AB0-0x09B12B40, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B12AB0_game_task.
 */

/* func_09B12AB0_game_task (game_task.ovl, ULES01213) */
typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;

extern void func_08865E40(char *);
extern void func_09AC5228_game_task(char *, s32, s32, s32);
extern void func_09B0FF38_game_task(char *);

void func_09B12AB0_game_task(char *o) {
    switch (*(u8 *)(o + 0x1D5)) {
    case 0:
        *(u8 *)(o + 0x280) = 2;
        *(u8 *)(o + 0x1D5) += 1;
        func_08865E40(o);
        func_09AC5228_game_task(o, 11, 0, 0);
        break;
    case 1:
        if ((s32)((*(u16 *)(o + 0xBC) & 1) != 0) == 0) {
            *(u8 *)(o + 0x1D5) += 1;
            func_09B0FF38_game_task(o);
        }
        break;
    }
}
