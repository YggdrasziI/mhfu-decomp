/* func_09B093F0_game_task (game_task.ovl, ULES01213): two-state step on
 * the byte at 0x1D5: state 0 advances it and applies id 0x16 with
 * func_09AC5228_game_task; state 1 tests func_08864348 (40.0f), then
 * func_09B645E8_game_task, func_09AD9B50_game_task when the byte at 0x637 is
 * set, and func_09B0DDC8_game_task once bit 0 of the halfword at 0xBC is
 * clear.
 */

typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;

extern char *D_09C18FD0_game_task;

extern void func_09AC5228_game_task(char *, s32, s32, s32);
extern s32 func_08864348(char *, s32, float);
extern void func_09B645E8_game_task(char *, char *, s32);
extern void func_09AD9B50_game_task(char *, s32, s32);
extern void func_09B0DDC8_game_task(char *);

void func_09B093F0_game_task(char *o, s32 arg1) {
    switch (*(u8 *)(o + 0x1D5)) {
    case 0:
        *(u8 *)(o + 0x1D5) = *(u8 *)(o + 0x1D5) + 1;
        func_09AC5228_game_task(o, 0x16, 0, 0);
        break;
    case 1:
        if (func_08864348(o + 0x80, 0, 40.0f) != 0) {
            func_09B645E8_game_task(D_09C18FD0_game_task, o, 7);
        }
        if (*(u8 *)(o + 0x637) != 0) {
            func_09AD9B50_game_task(o, 0x80, 0);
        }
        if ((s32)((*(u16 *)(o + 0xBC) & 1) != 0) == 0) {
            func_09B0DDC8_game_task(o);
        }
        break;
    }
}
