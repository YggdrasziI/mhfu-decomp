/* unit_09AB31C8: 0x09AB31C8-0x09AB3460, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AB31C8_game_task.
 */

/* func_09AB31C8_game_task (game_task.ovl, ULES01213) */
typedef unsigned char u8;
typedef unsigned short u16;

u16 func_09AB31C8_game_task(u8 id) {
    u16 r;
    switch (id) {
    case 0x01: case 0x0B: case 0x25: case 0x29: case 0x2A: case 0x31:
        r = 0x17CF; break;
    case 0x02: case 0x24: case 0x47:
        r = 0x17D0; break;
    case 0x07: case 0x32:
        r = 0x17D1; break;
    case 0x0E: case 0x1A: case 0x2B: case 0x2C:
        r = 0x17D2; break;
    case 0x0F: case 0x2D:
        r = 0x17D3; break;
    case 0x11: case 0x16: case 0x2F:
        r = 0x17D4; break;
    case 0x06: case 0x14: case 0x26: case 0x27:
        r = 0x17D5; break;
    case 0x15: case 0x2E:
        r = 0x17D6; break;
    case 0x21:
        r = 0x17D7; break;
    case 0x28: case 0x4E:
        r = 0x17D8; break;
    case 0x36: case 0x3C: case 0x40: case 0x41:
        r = 0x17D9; break;
    case 0x37:
        r = 0x17DA; break;
    case 0x3A:
        r = 0x17DB; break;
    case 0x3B:
        r = 0x17DC; break;
    case 0x4B: case 0x4C: case 0x51: case 0x58:
        r = 0x17DD; break;
    case 0x52:
        r = 0x17DE; break;
    case 0x53:
        r = 0x17DF; break;
    default:
        r = 0xFFFF; break;
    }
    return r;
}
