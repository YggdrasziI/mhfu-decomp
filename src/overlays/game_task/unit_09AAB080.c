/* unit_09AAB080: 0x09AAB080-0x09AAB210, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AAB080_game_task.
 */

/* func_09AAB080_game_task (game_task.ovl, ULES01213) */

typedef unsigned char u8;
typedef unsigned short u16;
typedef short s16;
typedef int s32;

extern char *D_09C18FD0_game_task;
extern char *D_089CC438;

extern s32 func_088D6A54(char *, s32);
extern void func_09B643B0_game_task(char *, char *, char *, s32, u16);
extern void func_09AA97D8_game_task(char *);
extern u8 func_0884FA5C(char *, s32);
extern s32 func_088D72A4(char *, u16, s16, s32);

void func_09AAB080_game_task(char *p) {
    switch (*(u16 *)(p + 0x694)) {
    case 0x56:
        if (func_088D6A54(p, 8) != 0) {
            func_09B643B0_game_task(D_09C18FD0_game_task, p, p + 0x200, 1, *(u16 *)(p + 0x29A));
        } else {
            func_09B643B0_game_task(D_09C18FD0_game_task, p, p + 0x200, 0, *(u16 *)(p + 0x29A));
        }
        break;
    case 0x57:
    case 0x368:
        func_09B643B0_game_task(D_09C18FD0_game_task, p, p + 0x200, 1, *(u16 *)(p + 0x29A));
        break;
    case 0x5A:
        func_09B643B0_game_task(D_09C18FD0_game_task, p, p + 0x200, 5, *(u16 *)(p + 0x29A));
        break;
    case 0x5B:
        func_09B643B0_game_task(D_09C18FD0_game_task, p, p + 0x200, 6, *(u16 *)(p + 0x29A));
        break;
    case 0x5C:
        func_09B643B0_game_task(D_09C18FD0_game_task, p, p + 0x200, 7, *(u16 *)(p + 0x29A));
        break;
    default:
        return;
    }
    func_09AA97D8_game_task(p);
    if (func_0884FA5C(D_089CC438, 1) == 0) {
        func_088D72A4(p, *(u16 *)(p + 0x694), -1, 0);
    }
}
