/* unit_09AC1180: 0x09AC1180-0x09AC11E0, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AC1180_game_task.
 */

/* func_09AC1180_game_task (game_task.ovl, ULES01213) */
typedef unsigned char u8;
typedef unsigned short u16;

u8 *func_09AC1180_game_task(u8 *obj, u8 *p) {
    u8 c = *p;

    if (*(u8 *)(obj + 0x511) == 0xFF) {
        *(u16 *)(obj + 0x506) = 1;
        *(u16 *)(obj + 0x508) = 0;
        *(u16 *)(obj + 0x504) = 0xFF;
    } else {
        *(u16 *)(obj + 0x506) = 0xB;
        *(u16 *)(obj + 0x508) = *(u8 *)(obj + 0x511) & 0xF;
        *(u16 *)(obj + 0x504) = c;
    }
    *(u16 *)(obj + 0x50A) = *(u16 *)(obj + 0x506);
    *(u16 *)(obj + 0x50C) = *(u16 *)(obj + 0x508);
    *(u16 *)(obj + 0x50E) = *(u16 *)(obj + 0x504);
    return p + 1;
}
