/* unit_09CA67C8: 0x09CA67C8-0x09CA6828, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09CA67C8_game_sub.
 */
#include "unk_objects.h"
#include "unk_lists.h"

extern "C" {
/* func_09CA67C8_game_sub: calls func_08865F24 with the owner word at 0xC of
 * p, the position v and a code chosen by the byte at 0x2B of p
 * (1 -> 0x1E, 2 -> 0x19, otherwise 0x15). */

typedef unsigned char u8;
typedef int s32;

extern void func_08865F24(UnkObj_A *, Vec *, short);

void Unk089BDFD0::func_09CA67C8_game_sub(Vec *v)
{
    switch (this->unk2B) {
    case 0:
    default:
        func_08865F24(this->unkC, v, 0x15);
        break;
    case 1:
        func_08865F24(this->unkC, v, 0x1E);
        break;
    case 2:
        func_08865F24(this->unkC, v, 0x19);
        break;
    }
}

}
