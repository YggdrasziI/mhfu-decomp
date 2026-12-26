/* unit_09CB6040: 0x09CB6040-0x09CB61E8, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09CB6040_game_sub.
 */
#include "unk_lists.h"
#include "unk_main.h"
#pragma exceptions off

/* func_09CB6040_game_sub (game_sub.ovl, ULES01213)
 *
 * Initialises a record from a source object: copies the position vector
 * (+0x30 of the third argument) and the scale (+0x3C of the first), sets
 * two flags, then a per-kind switch (kind byte at +0x4) sets timers, speeds
 * and scales. Names are hypotheses read from the code.
 * Owns its jump table jtbl_09CFB4D8_game_sub (10 words).
 */

typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef float f32;

extern "C" {

extern Unk08A631A0 *D_08A631A0;
extern s16 D_09CF7100_game_sub[];
extern f32 D_09CF7120_game_sub[];
extern u16 func_088900C4(Unk08A631A0 *, s32);

void Unk089BE0E8::func_09CB6040_game_sub(Unk089BE0E8_60 *rec, Mtx *pos, s16 flag)
{
    rec->unk10.x = *(f32 *)((char *)pos + 0x30);
    rec->unk10.y = *(f32 *)((char *)pos + 0x34);
    rec->unk10.z = *(f32 *)((char *)pos + 0x38);
    rec->unk6 = 1;
    rec->unk40 = this->unk3C;
    rec->unk7 = 1;
    switch (rec->unk4) {
    case 0:
    case 5:
        rec->unk4A = func_088900C4(D_08A631A0, 1);
        rec->unk50 = 0xB6;
        if (flag & 1) {
            rec->unk48 = 0x8000;
        }
        break;
    case 1:
        rec->unk4A = func_088900C4(D_08A631A0, 1);
        rec->unk54 = 70.0f / D_09CF7100_game_sub[rec->unk4];
        break;
    case 3:
        rec->unk40 *= D_09CF7120_game_sub[this->unk2B];
        break;
    case 4:
        rec->unk44 = -2;
        rec->unk40 *= D_09CF7120_game_sub[this->unk2B];
        break;
    case 7:
        rec->unk40 *= 3.0f;
        break;
    case 8:
        rec->unk44 = -2;
        rec->unk40 *= 1.5f;
        break;
    case 9:
        rec->unk44 = -4;
        rec->unk4A = func_088900C4(D_08A631A0, 1);
        break;
    }
}

}
