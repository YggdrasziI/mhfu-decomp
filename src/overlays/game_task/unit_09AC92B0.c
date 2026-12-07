/* unit_09AC92B0: 0x09AC92B0-0x09AC93D8, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AC92B0_game_task.
 */

/* func_09AC92B0_game_task (game_task.ovl, ULES01213) */
typedef int s32;
typedef short s16;
typedef signed char s8;
typedef unsigned char u8;

extern s32 D_09A4F0C4;
extern char *func_088DCEBC(s32, s32);

s32 func_09AC92B0_game_task(char *p, u8 mode, s16 t) {
    s8 i;
    s32 off4;
    s32 off2;
    char *e;

    if (*(u8 *)(p + 0x4B9) == mode) {
        return 0;
    }
    if (t > 0) {
        *(s16 *)(p + 0x4BE) = t;
    }
    *(u8 *)(p + 0x4B9) = mode;
    *(u8 *)(p + 0x4C1) &= 0xC0;
    if (*(u8 *)(p + 0x4B9) == 0) {
    *(u8 *)(p + 0x513) = 0;
    *(u8 *)(p + 0x503) = 0;
    for (i = 0, off4 = 0, off2 = 0; i < 4; i++, off4 += 4, off2 += 2) {
        *(s32 *)(p + off4 + 0x688) = 0;
        *(s32 *)(p + off4 + 0x554) = 0;
        *(s16 *)(p + off2 + 0x514) = 0;
        if (*(u8 *)(p + 0x4BA) & (1 << i)) {
            e = func_088DCEBC(D_09A4F0C4, i);
            if (e != 0 && (s32)((*(s32 *)(e + 4) & 1) != 0) != 0 && (s32)((*(s32 *)(e + 0x111C) & 1) != 0) != 0) {
                *(s32 *)(e + 0x111C) &= ~1;
            }
        }
    }
    *(u8 *)(p + 0x4BA) = 0;
    }
    return 1;
}
