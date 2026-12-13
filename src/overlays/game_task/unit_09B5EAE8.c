/* unit_09B5EAE8: func_09B5EAE8_game_task, overlay game_task.ovl (ULES01213)
 * State machine on the u8 at +0x1D5: state 0 clears +0x280 and calls
 * func_09AC5228_game_task (0xF); state 1 calls func_09B65D18_game_task with
 * 3, 4 or 5 by the second argument, then runs state 2, which counts down
 * +0x414 (reset to 1 when func_09AD9A10_game_task returns 1) and on expiry
 * advances and calls func_09AC5228_game_task (0x10); state 3 calls
 * func_09B5D6B0_game_task unless bit 0 of +0xBC is set.
 * Offsets are raw; bounds are a hypothesis.
 */

typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;

extern char *D_09C18FD0_game_task;
extern void func_09AC5228_game_task(char *, s32, s32, s32);
extern void func_09B65D18_game_task(char *, char *, s32);
extern u8 func_09AD9A10_game_task(char *, s32, u8);
extern void func_09B5D6B0_game_task(char *);

void func_09B5EAE8_game_task(char *p, s32 mode) {
    switch (*(u8 *)(p + 0x1D5)) {
    case 0:
        *(u8 *)(p + 0x1D5) = *(u8 *)(p + 0x1D5) + 1;
        *(u8 *)(p + 0x280) = 0;
        func_09AC5228_game_task(p, 0xF, 0xA, 0);
        break;
    case 1:
        *(u8 *)(p + 0x1D5) = *(u8 *)(p + 0x1D5) + 1;
        switch (mode) {
        case 0:
            func_09B65D18_game_task(D_09C18FD0_game_task, p, 3);
            break;
        case 1:
            func_09B65D18_game_task(D_09C18FD0_game_task, p, 4);
            break;
        case 2:
            func_09B65D18_game_task(D_09C18FD0_game_task, p, 5);
            break;
        }
    case 2:
        if (func_09AD9A10_game_task(p, 0x40, 0) == 1) {
            *(s32 *)(p + 0x414) = 1;
        }
        if (--*(s32 *)(p + 0x414) <= 0) {
            *(u8 *)(p + 0x1D5) = *(u8 *)(p + 0x1D5) + 1;
            func_09AC5228_game_task(p, 0x10, 0xA, 0);
        }
        break;
    case 3:
        if ((s32)((*(u16 *)(p + 0xBC) & 1) != 0) == 0) {
            func_09B5D6B0_game_task(p);
        }
        break;
    }
}
