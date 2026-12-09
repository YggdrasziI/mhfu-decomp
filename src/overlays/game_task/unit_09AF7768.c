/* unit_09AF7768: 0x09AF7768-0x09AF7850, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AF7768_game_task.
 */

/* func_09AF7768_game_task (game_task.ovl, ULES01213) */
typedef int s32;
typedef unsigned int u32;
typedef short s16;
typedef unsigned char u8;

extern char *D_089CC438;
extern u8 func_0884FB38(char *, s32);
extern void func_09AC5228_game_task(char *, s32, s32, s32);
extern void func_09AF4288_game_task(char *);

void func_09AF7768_game_task(char *p) {
    u8 st;

    *(u8 *)(p + 0x4B4) = 5;
    *(s16 *)(p + 0x35E) = 5;
    st = *(u8 *)(p + 0x1D5);
    switch (st) {
    case 0:
        *(u8 *)(p + 0x1D5) = st + 1;
        *(u32 *)(p + 0x410) &= ~2;
        *(u8 *)(p + 0x280) = 0;
        func_09AC5228_game_task(p, 1, 0, 0);
        *(u32 *)(p + 0x638) &= ~0x8000;
        *(u32 *)(p + 0x4) |= 4;
        *(u8 *)(p + 0x4B5) = 0;
        break;
    case 1:
        if (func_0884FB38(D_089CC438, 0x145) == 1) {
            *(u8 *)(p + 0x1D5) += 1;
            *(u32 *)(p + 0x638) |= 0x8000;
            *(u32 *)(p + 0x4) &= ~4;
            func_09AF4288_game_task(p);
        }
        break;
    }
}
