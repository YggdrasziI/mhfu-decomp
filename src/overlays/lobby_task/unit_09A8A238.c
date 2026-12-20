/* unit_09A8A238: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A8A238_lobby_task.
 */
typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

extern char *D_089CC438;

u8 func_09A8A238_lobby_task(char *o, s8 idx) {
    switch (idx) {
    case 0:
        return 1;
    case 1:
        return 1;
    case 2:
        return 1;
    case 3:
        if (*(u8 *)(D_089CC438 + 0x44BC) >= 1) {
            return 1;
        }
        break;
    case 4:
        if (*(u8 *)(D_089CC438 + 0x44BC) >= 2) {
            return 1;
        }
        break;
    case 5:
        if (*(u8 *)(D_089CC438 + 0x44BC) >= 3) {
            return 1;
        }
        break;
    case 6:
        if (*(u8 *)(D_089CC438 + 0x44BC) >= 4) {
            return 1;
        }
        break;
    case 7:
        if (*(u8 *)(D_089CC438 + 0x44BC) >= 5) {
            return 1;
        }
        break;
    case 8:
        if (*(u8 *)(D_089CC438 + 0x44BC) >= 6) {
            return 1;
        }
        break;
    case 9:
        if (*(u8 *)(D_089CC438 + 0x44BC) >= 7) {
            return 1;
        }
        break;
    case 10:
        if (*(u8 *)(D_089CC438 + 0x44BC) >= 8) {
            return 1;
        }
        break;
    default:
        return 0;
    }
    return 0;
}
