/* unit_09A6E5A8: 0x09A6E5A8-0x09A6E638, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09A6E5A8_game_task.
 */

typedef signed short s16;
typedef unsigned char u8;

int func_09A6E5A8_game_task(u8 *p)
{
    u8 kind;

    if (*(s16 *)(p + 0x1144) != 0 || *(s16 *)(p + 0x1146) != 0) {
        return 1;
    }
    kind = p[0x298];
    if (kind == 2) {
        switch (p[0x299]) {
        case 0x1B:
        case 0x1E:
        case 0x1F:
        case 0x20:
        case 0x21:
        case 0x22:
        case 0x23:
        case 0x24:
            return 1;
        }
    }
    if (kind == 0) {
        switch (p[0x299]) {
        case 0x7E:
            return 1;
        }
    }
    return 0;
}
