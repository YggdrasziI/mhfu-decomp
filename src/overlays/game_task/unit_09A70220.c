/* unit_09A70220: 0x09A70220-0x09A702C8, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09A70220_game_task.
 */

typedef unsigned short u16;
typedef int s32;

s32 func_09A70220_game_task(void *a0, u16 id) {
    switch (id) {
    case 0xD:
    case 0xE:
    case 0x2F:
    case 0x30:
    case 0x31:
    case 0x32:
    case 0x33:
    case 0x34:
    case 0xB7:
    case 0xC1:
    case 0x361:
    case 0xB5:
        return 1;
    }
    return 0;
}
