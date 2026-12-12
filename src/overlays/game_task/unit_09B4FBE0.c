/* unit_09B4FBE0: 0x09B4FBE0-0x09B4FC48, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B4FBE0_game_task.
 */

/* func_09B4FBE0_game_task: state machine on the byte at +0x1D5. State 0 sets
 * +0x280 to 2, advances the state and calls func_09ABAEF0_game_task; state 1
 * calls func_09B4E768_game_task while bit 0 of the halfword at +0xBC is clear. */

typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;

extern void func_09ABAEF0_game_task(char *p);
extern void func_09B4E768_game_task(char *p);

void func_09B4FBE0_game_task(char *p) {
    switch (*(u8 *)(p + 0x1D5)) {
    case 0:
        *(u8 *)(p + 0x280) = 2;
        (*(u8 *)(p + 0x1D5))++;
        func_09ABAEF0_game_task(p);
        break;
    case 1:
        if ((s32)((*(u16 *)(p + 0xBC) & 1) != 0) == 0) {
            func_09B4E768_game_task(p);
        }
        break;
    }
}
