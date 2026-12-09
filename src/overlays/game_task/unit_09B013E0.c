/* unit_09B013E0: 0x09B013E0-0x09B014A8, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B013E0_game_task.
 */

/* func_09B013E0_game_task (game_task.ovl, ULES01213) */
typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;

extern s32 func_08864348(char *, s32, float);
extern void func_09AC5228_game_task(char *, s32, s32, s32);
extern void func_09B049F0_game_task(char *);

void func_09B013E0_game_task(char *o) {
    switch (*(u8 *)(o + 0x1D5)) {
    case 0:
        *(u8 *)(o + 0x1D5) = *(u8 *)(o + 0x1D5) + 1;
        func_09AC5228_game_task(o, 6, 0, 0);
        break;
    case 1:
        if (func_08864348(o + 0x80, 0, 102.0f)) {
            *(u8 *)(o + 0x1D5) = *(u8 *)(o + 0x1D5) + 1;
            func_09AC5228_game_task(o, 0x24, 0, 0);
        }
        break;
    case 2:
        if ((s32)((*(u16 *)(o + 0xBC) & 1) != 0) == 0) {
            *(u8 *)(o + 0x1D5) = *(u8 *)(o + 0x1D5) + 1;
            func_09B049F0_game_task(o);
        }
        break;
    }
}
