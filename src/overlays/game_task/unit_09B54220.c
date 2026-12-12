/* unit_09B54220: 0x09B54220-0x09B543E8, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B54220_game_task.
 */

/* func_09B54220_game_task: five-step state machine on the byte at +0x1D5. */
typedef int s32;
typedef short s16;
typedef unsigned char u8;
typedef unsigned short u16;

extern char *D_09C18FD0_game_task;
extern void func_09AC5228_game_task(char *, s32, s32, s32);
extern s32 func_08864348(float, char *, s32);
extern void func_09B646B0_game_task(char *, char *, s32);
extern void func_09B52478_game_task(char *);

void func_09B54220_game_task(char *o, s32 kind) {
    char *p = o + 0x790;

    switch (*(u8 *)(o + 0x1D5)) {
    case 0:
        *(u8 *)(o + 0x1D5) += 1;
        func_09AC5228_game_task(o, 0x19, 2, 0);
        break;
    case 1:
        if ((s32)((*(u16 *)(o + 0xBC) & 1) != 0) == 0) {
            *(u8 *)(o + 0x1D5) += 1;
            func_09AC5228_game_task(o, 0x1A, 0, 0);
        }
        break;
    case 2:
        if (func_08864348(45.0f, o + 0x80, 0) != 0) {
            *(u8 *)(o + 0x1D5) += 1;
            *(s16 *)(p + 0xE) = 1;
            switch ((u8)kind) {
            case 0:
                func_09B646B0_game_task(D_09C18FD0_game_task, o, 4);
                break;
            case 1:
                func_09B646B0_game_task(D_09C18FD0_game_task, o, 5);
                break;
            case 2:
                func_09B646B0_game_task(D_09C18FD0_game_task, o, 6);
                break;
            case 3:
                func_09B646B0_game_task(D_09C18FD0_game_task, o, 7);
                break;
            }
        }
        break;
    case 3:
        if (func_08864348(94.0f, o + 0x80, 0) != 0) {
            *(u8 *)(o + 0x1D5) += 1;
            *(s16 *)(p + 0xE) = 0;
        }
    case 4:
        if ((s32)((*(u16 *)(o + 0xBC) & 1) != 0) == 0) {
            func_09B52478_game_task(o);
        }
        break;
    }
}
