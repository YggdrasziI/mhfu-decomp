/* unit_09A87428: 0x09A87428-0x09A87748, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09A87428_game_task.
 */

typedef unsigned char u8;
typedef int s32;
typedef unsigned int u32;

typedef struct {
    u8 pad0[0x1E8];
    u8 unk1E8;
    u8 pad1E9[0x298 - 0x1E9];
    u8 unk298;
    u8 unk299;
} Obj09A87428;

s32 func_09A87428_game_task(s32 arg0, Obj09A87428 *p) {
    u8 t = p->unk1E8;
    s32 ret = 0;

    if ((t == 0xF || t == 0x2D) && p->unk298 == 3 && p->unk299 == 7) {
        ret = 1;
    } else if ((t == 0x30 || t == 0x56) && p->unk298 == 3 &&
               (p->unk299 == 0xA || p->unk299 == 0xB || p->unk299 == 0xC ||
                (u32)(p->unk299 - 0x1C) < 3)) {
        ret = 1;
    } else if ((t == 0x30 || t == 0x56) && p->unk298 == 3 &&
               (p->unk299 == 8 || p->unk299 == 9 || (u32)(p->unk299 - 0x11) < 5)) {
        ret = 1;
    } else if ((t == 0x43 || t == 0x57) && p->unk298 == 3 &&
               (p->unk299 == 8 || p->unk299 == 9 || (u32)(p->unk299 - 0x11) < 5)) {
        ret = 1;
    } else if ((t == 0x1A || t == 0x2C) && p->unk298 == 2 &&
               (p->unk299 == 2 || p->unk299 == 4 || p->unk299 == 0x18 || p->unk299 == 0x19 ||
                p->unk299 == 0x1A || p->unk299 == 0x1C)) {
        ret = 1;
    } else if ((t == 0xE || t == 0x2B) && p->unk298 == 2 &&
               (p->unk299 == 2 || p->unk299 == 4 || p->unk299 == 0x18 || p->unk299 == 0x19 ||
                p->unk299 == 0x1A || p->unk299 == 0x1C)) {
        ret = 1;
    } else if ((t == 0x33 || t == 0x54) &&
               ((p->unk298 == 2 && (p->unk299 == 4 || p->unk299 == 0xA || p->unk299 == 0x11)) ||
                (p->unk298 == 3 && (u32)(p->unk299 - 0x30) < 3))) {
        ret = 1;
    } else if (t == 0x53 && p->unk298 == 2 && p->unk299 == 0x22) {
        ret = 1;
    }
    return ret;
}
