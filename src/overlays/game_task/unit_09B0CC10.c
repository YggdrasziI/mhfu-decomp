/* func_09B0CC10_game_task (game_task.ovl, ULES01213): sets the bytes 0x4B4
 * and halfword 0x35E to 5, then a two-state step on the byte at 0x1D5:
 * state 0 advances it, clears flags and applies id 1 with
 * func_09AC5228_game_task; state 1 waits for flag 0x157 (func_0884FB38),
 * then advances, sets bit 0x8000 of 0x638 and calls func_09B0DDC8_game_task.
 */

typedef int s32;
typedef unsigned int u32;
typedef unsigned char u8;
typedef unsigned short u16;

extern char *D_089CC438;
extern u8 func_0884FB38(char *, s32);
extern void func_09AC5228_game_task(char *, s32, s32, s32);
extern void func_09B0DDC8_game_task(char *);

void func_09B0CC10_game_task(char *o) {
    *(u8 *)(o + 0x4B4) = 5;
    *(u16 *)(o + 0x35E) = 5;
    switch (*(u8 *)(o + 0x1D5)) {
    case 0:
        *(u8 *)(o + 0x1D5) = *(u8 *)(o + 0x1D5) + 1;
        *(u32 *)(o + 0x410) &= ~2;
        *(u8 *)(o + 0x280) = 0;
        func_09AC5228_game_task(o, 1, 0, 0);
        *(u32 *)(o + 0x638) &= ~0x8000;
        *(u32 *)(o + 0x4) |= 4;
        *(u8 *)(o + 0x230) = 0;
        *(u8 *)(o + 0x4B5) = 0;
        break;
    case 1:
        if (func_0884FB38(D_089CC438, 0x157) == 1) {
            *(u8 *)(o + 0x1D5) = *(u8 *)(o + 0x1D5) + 1;
            *(u32 *)(o + 0x638) |= 0x8000;
            *(u32 *)(o + 0x4) &= ~4;
            *(u8 *)(o + 0x230) = 0xFF;
            func_09B0DDC8_game_task(o);
        }
        break;
    }
}
