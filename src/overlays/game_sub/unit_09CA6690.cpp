/* unit_09CA6690: 0x09CA6690-0x09CA6704, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09CA6690_game_sub.
 */

/* func_09CA6690_game_sub: if the byte at 0 of e is zero, sets its halfword
 * at 2 to 1; otherwise reads D_09CF4E20_game_sub at the byte 0x2B of o:
 * 0xFF is stored as is, any other value is stored with the halfword at 2 set
 * to the byte 0x2A of o minus D_09CF4E30_game_sub[o->unk2B], and o->unk2B is
 * incremented. */
#include "unk_lists.h"

extern "C" {
typedef unsigned char u8;
typedef unsigned short u16;
typedef short s16;

extern u8 D_09CF4E20_game_sub[];
extern u16 D_09CF4E30_game_sub[];

void Unk089BDFD0::func_09CA6690_game_sub(Unk089BDFD0_60 *e)
{
    u8 v;

    if (e->unk0 == 0) {
        e->unk2 = 1;
        return;
    }
    v = D_09CF4E20_game_sub[this->unk2B];
    if (v == 0xFF) {
        e->unk0 = 0xFF;
        return;
    }
    e->unk0 = v;
    e->unk2 = this->unk2A - D_09CF4E30_game_sub[this->unk2B];
    this->unk2B++;
}

}
