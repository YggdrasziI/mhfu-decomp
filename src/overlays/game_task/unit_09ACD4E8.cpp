/* unit_09ACD4E8: 0x09ACD4E8-0x09ACD5B0, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09ACD4E8_game_task.
 */

/* func_09ACD4E8_game_task (game_task.ovl, ULES01213) */
typedef int s32;
typedef short s16;
typedef signed char s8;
typedef unsigned char u8;

extern "C" u8 func_09ACD4E8_game_task(char *p) {
    u8 r = 0;

    if (*(u8 *)(p + 0x522) & 4) {
        r |= 1;
    }
    if (*(s16 *)(p + 0x4C4) != 0) {
        r |= 2;
    }
    if (*(s8 *)(p + 0x57A) != 0) {
        r |= 4;
    }
    if (*(s8 *)(p + 0x512) != 0) {
        r |= 8;
    }
    if (*(u8 *)(p + 0x3D0) != 0) {
        r |= 0x10;
    }
    if ((bool)(*(s32 *)(p + 0x638) & 0x20) != 0) {
        r |= 0x20;
    }
    if (*(u8 *)(p + 0x6DE) == 1) {
        r |= 0x40;
        *(u8 *)(p + 0x6DE) = 0;
    }
    if (*(u8 *)(p + 0x6DE) == 2) {
        r |= 0x80;
        *(u8 *)(p + 0x6DE) = 0;
    }
    return r;
}
