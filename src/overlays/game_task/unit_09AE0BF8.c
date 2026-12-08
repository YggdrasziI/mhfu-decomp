/* unit_09AE0BF8: 0x09AE0BF8-0x09AE0CD8, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AE0BF8_game_task.
 */

/* func_09AE0BF8_game_task: three-step state machine on the byte at +0x1D5:
 * state 0 arms a random 30..89 countdown at +0x414, state 1 counts it down,
 * state 2 calls func_09AE0AD0_game_task unless bit 0 of +0xBC is set.
 * Offsets are raw. */
typedef unsigned char u8;
typedef unsigned short u16;
typedef int s32;

extern char *D_08A631A0;
extern u16 func_088900C4(char *, s32);
extern void func_09AC5228_game_task(char *, s32, s32, s32);
extern void func_09AE0AD0_game_task(char *);

void func_09AE0BF8_game_task(char *p) {
    s32 n;

    switch (*(u8 *)(p + 0x1D5)) {
    case 0:
        *(u8 *)(p + 0x1D5) = *(u8 *)(p + 0x1D5) + 1;
        *(u8 *)(p + 0x280) = 0;
        *(s32 *)(p + 0x414) = func_088900C4(D_08A631A0, 1) % 60 + 30;
        func_09AC5228_game_task(p, 0xA, 6, 0);
        break;
    case 1:
        n = *(s32 *)(p + 0x414) - 1;
        *(s32 *)(p + 0x414) = n;
        if (n <= 0) {
            *(u8 *)(p + 0x1D5) = *(u8 *)(p + 0x1D5) + 1;
            func_09AC5228_game_task(p, 0xD, 6, 0);
        }
        break;
    case 2:
        if (((s32)((*(u16 *)(p + 0xBC) & 1) != 0) != 0) == 0) {
            func_09AE0AD0_game_task(p);
        }
        break;
    }
}
