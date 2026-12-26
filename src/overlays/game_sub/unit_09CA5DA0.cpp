/* unit_09CA5DA0: 0x09CA5DA0-0x09CA5EE8, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09CA5DA0_game_sub.
 */
#include "unk_main.h"
#include "unk_lists.h"

extern "C" {
/* func_09CA5DA0_game_sub (game_sub.ovl, ULES01213)
 *
 * Reads the kind byte for step obj[0x2B] from D_09CF4870_game_sub (0xFF ends);
 * otherwise fills out (kind, +2 = obj[0x38] minus a D_09CF4880_game_sub
 * value, +6 = obj[0x3A] plus a random offset for kinds 1 and 2) and advances
 * the step. Names are hypotheses read from the code. Matching notes: both
 * table addresses in const pointer locals (u16 table first), the kind table
 * pointer stepped by the index (kinds += idx; v = *kinds;).
 */
typedef unsigned char u8;
typedef signed short s16;
typedef unsigned short u16;
typedef signed int s32;

extern Unk08A631A0 *D_08A631A0;
extern u8 D_09CF4870_game_sub[];
extern u16 D_09CF4880_game_sub[];
extern u16 func_088900C4(Unk08A631A0 *, s32);

void Unk089BDFD0::func_09CA5DA0_game_sub(Unk089BDFD0_60 *out)
{
    const u16 *tbl;
    const u8 *kinds;
    s32 base;
    u8 v;
    s32 idx;

    tbl = D_09CF4880_game_sub;
    kinds = D_09CF4870_game_sub;
    idx = this->unk2B;
    kinds += idx;
    v = *kinds;
    if (v == 0xFF) {
        out->unk0 = 0xFF;
    } else {
        out->unk0 = v;
        out->unk2 = this->unk38 - tbl[this->unk2B];
        switch (out->unk0) {
        case 1:
            base = this->unk3A + 0x8000 + (this->unk2B % 3 - 1) * 0x18E4;
            out->unk6 = base + ((func_088900C4(D_08A631A0, 1) & 0x1FFF) - 0x1000);
            break;
        case 2:
            base = this->unk3A + 0x8000 + (((this->unk2B & 1) - 1) << 13);
            out->unk6 = base + (func_088900C4(D_08A631A0, 1) & 0x1FFF);
            break;
        default:
            out->unk6 = this->unk3A;
            break;
        }
        this->unk2B += 1;
    }
}

}
