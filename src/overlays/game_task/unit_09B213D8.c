/* unit_09B213D8: 0x09B213D8-0x09B21478, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B213D8_game_task.
 */

/* func_09B213D8_game_task (game_task.ovl, ULES01213) */
#pragma optimize_for_size off
typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;
typedef short s16;

extern void func_09AC5228_game_task(char *, s32, s32, s32);
extern void func_09B277C0_game_task(char *);

void func_09B213D8_game_task(char *o) {
    *(s16 *)(o + 0x2BA) = 2;
    *(u8 *)(o + 0x4C0) = 2;
    *(u8 *)(o + 0x523) = 1;
    switch (*(u8 *)(o + 0x1D5)) {
    case 0:
        *(u8 *)(o + 0x1D5) = *(u8 *)(o + 0x1D5) + 1;
        func_09AC5228_game_task(o, 0x39, 0, 0);
        break;
    case 1:
        if ((s32)((*(u16 *)(o + 0xBC) & 1) != 0) == 0) {
            *(u8 *)(o + 0x1D5) = *(u8 *)(o + 0x1D5) + 1;
            func_09B277C0_game_task(o);
        }
        break;
    case 2:
        if ((s32)(*(u8 *)(o + 0x6DB) != 0) == 1) {
            func_09B277C0_game_task(o);
        }
        break;
    }
}
