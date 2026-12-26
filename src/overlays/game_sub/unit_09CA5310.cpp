/* unit_09CA5310: 0x09CA5310-0x09CA53C0, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09CA5310_game_sub.
 */

/* func_09CA5310_game_sub: maps the byte at 0x2B of p through the byte table
 * D_09CF4148_game_sub into out->unk0 (0xFF ends), sets out->unk1 for kind 2, stores
 * the byte at 0x2A minus a halfword of D_09CF4158_game_sub and steps 0x2B. */
#include "unk_lists.h"

extern "C" {
typedef unsigned char u8;
typedef unsigned short u16;
typedef short s16;
typedef int s32;

extern u8 D_09CF4148_game_sub[];
extern u16 D_09CF4158_game_sub[];

void Unk089BDFD0::func_09CA5310_game_sub(Unk089BDFD0_60 *out)
{
    u8 v;

    v = D_09CF4148_game_sub[this->unk2B];
    if (v == 0xFF) {
        out->unk0 = 0xFF;
        return;
    }
    out->unk0 = v;
    if (out->unk0 == 2) {
        switch (this->unk2B) {
        case 8:
        default:
            out->unk1 = 0;
            break;
        case 10:
            out->unk1 = 1;
            break;
        case 11:
            out->unk1 = 2;
            break;
        case 12:
            out->unk1 = 3;
            break;
        }
    }
    out->unk2 = this->unk2A - D_09CF4158_game_sub[this->unk2B];
    this->unk2B += 1;
}

}
