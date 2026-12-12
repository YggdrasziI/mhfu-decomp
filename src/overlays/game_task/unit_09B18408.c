/* unit_09B18408: 0x09B18408-0x09B18548, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B18408_game_task.
 */

/* func_09B18408_game_task (game_task.ovl, ULES01213) */
typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;

extern char *D_09C18FD0_game_task;
extern s32 func_08864348(float, char *, s32);
extern void func_09AC5228_game_task(char *, s32, s32, s32);
extern void func_09B16F60_game_task(char *, s32, s32);
extern void func_09B64778_game_task(char *, char *, s32);

void func_09B18408_game_task(char *o) {
    switch (*(u8 *)(o + 0x1D5)) {
    case 0:
        *(u8 *)(o + 0x1D5) += 1;
        *(u8 *)(o + 0x280) = 0;
        func_09AC5228_game_task(o, 0x19, 0, 0);
        break;
    case 1:
        if (func_08864348(12.0f, o + 0x80, 0)) {
            switch (*(u8 *)(o + 0x1E8)) {
            case 0x1B:
                func_09B64778_game_task(D_09C18FD0_game_task, o, 5);
                break;
            case 0x1C:
                func_09B64778_game_task(D_09C18FD0_game_task, o, 10);
                break;
            case 0x1F:
                func_09B64778_game_task(D_09C18FD0_game_task, o, 11);
                break;
            case 0x4D:
                func_09B64778_game_task(D_09C18FD0_game_task, o, 5);
                break;
            }
        }
        if ((s32)((*(u16 *)(o + 0xBC) & 1) != 0) == 0) {
            *(u8 *)(o + 0x1D5) += 1;
            func_09B16F60_game_task(o, 0, 0);
        }
        break;
    }
}
