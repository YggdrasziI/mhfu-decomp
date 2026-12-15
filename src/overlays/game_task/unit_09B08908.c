/* func_09B08908_game_task (game_task.ovl, ULES01213): two-state step on
 * the byte at 0x1D5: state 0 advances it and applies id 0x16 with
 * func_09AC5228_game_task; state 1 polls two input keys (0x80 sub-object)
 * and calls func_09B0DDC8_game_task once bit 0 of the halfword at 0xBC is
 * clear.
 */

typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;

extern s32 func_08864348(float, char *, s32);
extern s32 func_08864408(float, char *, s32);
extern void func_09AC5228_game_task(char *, s32, s32, s32);
extern void func_09AD9B50_game_task(char *, s32, s32);
extern void func_09B0DDC8_game_task(char *);
extern void func_09B645E8_game_task(void *, char *, s32);
extern void *D_09C18FD0_game_task;

void func_09B08908_game_task(char *o, s32 arg1) {
    switch (*(u8 *)(o + 0x1D5)) {
    case 0:
        *(u8 *)(o + 0x1D5) = *(u8 *)(o + 0x1D5) + 1;
        func_09AC5228_game_task(o, 0x16, 0, 0);
        break;
    case 1:
        if (func_08864348(40.0f, o + 0x80, 0) != 0) {
            if (*(u8 *)(o + 0x1E8) == 0x1E) {
                func_09B645E8_game_task(D_09C18FD0_game_task, o, 0xB);
            } else {
                func_09B645E8_game_task(D_09C18FD0_game_task, o, 1);
            }
        }
        if (*(u8 *)(o + 0x637) != 0) {
            if (func_08864408(68.0f, o + 0x80, 0) == 0) {
                func_09AD9B50_game_task(o, 0x80, 0);
            }
        }
        if ((s32)((*(u16 *)(o + 0xBC) & 1) != 0) == 0) {
            func_09B0DDC8_game_task(o);
        }
        break;
    }
}
