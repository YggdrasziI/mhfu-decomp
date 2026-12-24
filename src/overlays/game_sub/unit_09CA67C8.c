/* unit_09CA67C8: 0x09CA67C8-0x09CA6828, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09CA67C8_game_sub.
 */
#include "unk_objects.h"

/* func_09CA67C8_game_sub: calls func_08865F24 with the owner word at 0xC of
 * p, the position v and a code chosen by the byte at 0x2B of p
 * (1 -> 0x1E, 2 -> 0x19, otherwise 0x15). */

typedef unsigned char u8;
typedef int s32;

extern void func_08865F24(UnkObj_A *, char *, short);

void func_09CA67C8_game_sub(char *p, char *v)
{
    switch (*(u8 *)(p + 0x2B)) {
    case 0:
    default:
        func_08865F24((UnkObj_A *)*(char **)(p + 0xC), v, 0x15);
        break;
    case 1:
        func_08865F24((UnkObj_A *)*(char **)(p + 0xC), v, 0x1E);
        break;
    case 2:
        func_08865F24((UnkObj_A *)*(char **)(p + 0xC), v, 0x19);
        break;
    }
}
