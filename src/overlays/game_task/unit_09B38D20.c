/* unit_09B38D20: 0x09B38D20-0x09B38ED0, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B38D20_game_task, and its jump
 * table jtbl_09C0EC88_game_task (0x09C0EC88, 6 words).
 */

/* func_09B38D20_game_task (game_task.ovl, ULES01213) */
typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;

extern char *D_09C18FD0_game_task;

extern void func_09AC5228_game_task(char *, s32, s32, s32);
extern s32 func_08864348(char *, s32, float);
extern void func_09B63D30_game_task(char *, char *, s32, s32, s32, u16, s32);
extern void func_09B653C8_game_task(char *, char *, s32);
extern void func_09B31A10_game_task(char *, s32, s32);

void func_09B38D20_game_task(char *o, u8 arg1) {
    u16 id;

    if (*(u8 *)(o + 0x1E8) != 0x33 && *(u8 *)(o + 0x1E8) != 0x54) {
        func_09B31A10_game_task(o, 0, 0);
        return;
    }
    switch (*(u8 *)(o + 0x1D5)) {
    case 0:
        *(u8 *)(o + 0x1D5) += 1;
        *(u8 *)(o + 0x280) = 0;
        func_09AC5228_game_task(o, 0x2F, 0, 0);
        break;
    case 1:
        if (func_08864348(o + 0x80, 0, 98.0f)) {
            func_09B653C8_game_task(D_09C18FD0_game_task, o, 0x13);
        }
        if (func_08864348(o + 0x80, 0, 102.0f)) {
            switch (arg1) {
            default:
            case 0:
            case 3:
                id = 0xC300;
                break;
            case 1:
            case 4:
                id = 0xC500;
                break;
            case 2:
            case 5:
                id = 0xC900;
                break;
            }
            if (arg1 < 3) {
                func_09B63D30_game_task(D_09C18FD0_game_task, o, 0xD, 0xF, 0, id, 0);
            } else {
                func_09B63D30_game_task(D_09C18FD0_game_task, o, 0xD, 0xF, 1, id, 0);
            }
        }
        if ((s32)((*(u16 *)(o + 0xBC) & 1) != 0) == 0) {
            *(u8 *)(o + 0x1D5) += 1;
            func_09B31A10_game_task(o, 0, 0);
        }
        break;
    }
}
