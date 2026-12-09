/*
 * func_09B100B0_game_task: state byte at 0x1D5. State 0 clears the byte at
 * 0x280, advances the state and, unless the halfword at 0x324 is 0x3FB,
 * calls func_09AC5228_game_task(o, 0x13, 0, 0). State 1 calls
 * func_09B0FF10_game_task(o) when bit 0 of the halfword at 0xBC is clear.
 * Bounds are a hypothesis; offsets are raw.
 */

typedef unsigned char u8;
typedef unsigned short u16;
typedef int s32;

extern void func_09AC5228_game_task(char *, s32, s32, s32);
extern void func_09B0FF10_game_task(char *);

void func_09B100B0_game_task(char *o) {
    switch (*(u8 *)(o + 0x1D5)) {
    case 0:
        *(u8 *)(o + 0x280) = 0;
        *(u8 *)(o + 0x1D5) += 1;
        if (*(u16 *)(o + 0x324) != 0x3FB) {
            func_09AC5228_game_task(o, 0x13, 0, 0);
        }
        break;
    case 1:
        if ((s32)((*(u16 *)(o + 0xBC) & 1) != 0) == 0) {
            func_09B0FF10_game_task(o);
        }
        break;
    }
}
