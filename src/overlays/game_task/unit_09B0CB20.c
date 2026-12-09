/* func_09B0CB20_game_task (game_task.ovl, ULES01213): two-state step on
 * the byte at 0x1D5 after storing 5 to 0x4B4 and 0x35E: state 0 advances it,
 * clears bit 1 of the word at 0x410, applies id 1 with
 * func_09AC5228_game_task and clears bit 15 of 0x638; state 1 waits for flag
 * 0x153 of D_089CC438 (func_0884FB38), then advances, sets bit 15 of 0x638,
 * clears bit 2 of 0x4 and calls func_09B0DDC8_game_task.
 */

typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;

extern char *D_089CC438;
extern u8 func_0884FB38(char *, s32);
extern void func_09AC5228_game_task(char *, s32, s32, s32);
extern void func_09B0DDC8_game_task(char *);

void func_09B0CB20_game_task(char *o) {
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
        if (func_0884FB38(D_089CC438, 0x153) == 1) {
            *(u8 *)(o + 0x1D5) = *(u8 *)(o + 0x1D5) + 1;
            *(u32 *)(o + 0x638) |= 0x8000;
            *(u32 *)(o + 0x4) &= ~4;
            *(u8 *)(o + 0x230) = 0xFF;
            func_09B0DDC8_game_task(o);
        }
        break;
    }
}
