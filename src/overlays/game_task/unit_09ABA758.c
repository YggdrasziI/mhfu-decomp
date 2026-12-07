/* unit_09ABA758: overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09ABA758_game_task.
 */

typedef int s32;
typedef short s16;
typedef unsigned char u8;

s32 func_09ABA758_game_task(u8 *p, s32 arg1) {
    u8 v;

    *(s16 *)(p + 0x506) = 1;
    *(s16 *)(p + 0x508) = 0;
    v = p[0x511];
    if (v == 0xFF) {
        *(s16 *)(p + 0x504) = 0xFF;
    } else {
        *(s16 *)(p + 0x504) = v & 0xF;
    }
    return arg1;
}
