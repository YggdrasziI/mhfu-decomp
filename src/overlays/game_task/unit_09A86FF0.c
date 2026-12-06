/* unit_09A86FF0: 0x09A86FF0-0x09A87030, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09A86FF0_game_task.
 */

typedef unsigned char u8;
typedef short s16;

extern void func_09A681B8_game_task(u8 *p);

void func_09A86FF0_game_task(u8 *p) {
    s16 v;

    *(u8 *)(p + 0x38A) = 0;
    *(u8 *)(p + 0x3D4) = 0;
    *(s16 *)(p + 0x3D6) = 0;
    *(u8 *)(p + 0x38B) = 0;
    *(u8 *)(p + 0x3D8) = 0;
    *(s16 *)(p + 0x3DA) = 0;
    v = *(s16 *)(p + 0x1142);
    *(s16 *)(p + 0x41E) = v;
    if (v < *(s16 *)(p + 0x2E4)) {
        *(s16 *)(p + 0x2E4) = v;
        *(s16 *)(p + 0x41C) = v;
    }
    func_09A681B8_game_task(p);
}
