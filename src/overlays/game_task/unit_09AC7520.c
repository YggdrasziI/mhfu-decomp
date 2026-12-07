/* unit_09AC7520: 0x09AC7520-0x09AC75A0, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AC7520_game_task.
 */

/* func_09AC7520_game_task (game_task.ovl, ULES01213) */
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;

void func_09AC7520_game_task(char *p) {
    if (*(s16 *)(p + 0x468) != 0) {
        (*(s16 *)(p + 0x468))--;
    }
    if (*(u16 *)(p + 0x2BA) != 0) {
        (*(u16 *)(p + 0x2BA))--;
    }
    if (*(u16 *)(p + 0x35E) != 0) {
        (*(u16 *)(p + 0x35E))--;
    }
    if (*(u8 *)(p + 0x6DB) != 0 && *(u8 *)(p + 0x3D0) != 0xFF && *(u8 *)(p + 0x3D0) != 0) {
        if (*(s16 *)(p + 0x3D2) != 0) {
            (*(s16 *)(p + 0x3D2))--;
        } else {
            *(u8 *)(p + 0x3D0) = 0;
        }
    }
}
