/* unit_09AB7390: 0x09AB7390-0x09AB73D0, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AB7390_game_task.
 */

/* func_09AB7390_game_task (game_task.ovl, ULES01213) */

typedef unsigned char u8;
typedef int s32;

s32 func_09AB7390_game_task(char *p) {
    u8 flags = *(u8 *)(p + 0x4C1);

    if (flags & 0x20) {
        return *(s32 *)(p + 0x4D0);
    }
    if (flags & 0x10) {
        return *(s32 *)(p + 0x4D4);
    }
    if (flags & 0x1) {
        return *(s32 *)(p + 0x4D8);
    }
    return *(s32 *)(p + 0x4CC);
}
