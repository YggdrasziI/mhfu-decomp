/* unit_09B41B50: 0x09B41B50-0x09B41C00, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B41B50_game_task.
 */
#include "unk_objects.h"

/* func_09B41B50_game_task: refreshes the state copy at +0x790+0x44 from
 * +0x324, then dispatches on the byte at +0x1E8 (sparse switch as a compare
 * chain). Offsets are raw. */
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;

extern void func_09B44BC0_game_task(UnkObj_A *p);
extern void func_09B47E70_game_task(char *p);
extern void func_09B4B0B8_game_task(UnkObj_A *p);

void func_09B41B50_game_task(char *p) {
    char *s = p + 0x790;

    if (*(u16 *)(p + 0x324) != *(s16 *)(s + 0x44)) {
        *(s16 *)(s + 0x44) = *(u16 *)(p + 0x324);
    }
    switch (*(u8 *)(p + 0x1E8)) {
    case 0x33:
    case 0x54:
    case 0x3D:
    default:
        func_09B44BC0_game_task((UnkObj_A *)p);
        break;
    case 0x34:
    case 0x55:
    case 0x3E:
        func_09B47E70_game_task(p);
        break;
    case 0x35:
    case 0x59:
        func_09B4B0B8_game_task((UnkObj_A *)p);
        break;
    }
}
