/* unit_09CA56C0: 0x09CA56C0-0x09CA58C8, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09CA56C0_game_sub.
 */
#include "unk_main.h"
#include "unk_lists.h"

extern "C" {
/* func_09CA56C0_game_sub (game_sub.ovl, ULES01213)
 *
 * Reads the next step of a per-kind key track: a byte table and a halfword
 * table chosen by the kind byte at +0x24, indexed by the step at +0x2B.
 * Names are hypotheses read from the code.
 */
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;

extern Unk08A631A0 *D_08A631A0;
extern u16 func_088900C4(Unk08A631A0 *, s32);

extern u8 D_09CF46A8_game_sub[];
extern u16 D_09CF46B8_game_sub[];
extern u8 D_09CF4790_game_sub[];
extern u16 D_09CF47A0_game_sub[];
extern u8 D_09CF5710_game_sub[];
extern u16 D_09CF5718_game_sub[];
extern u8 D_09CF5728_game_sub[];
extern u16 D_09CF5738_game_sub[];

void Unk089BDFD0::func_09CA56C0_game_sub(Unk089BDFD0_60 *out)
{
    u8 *tb;
    u16 *th;
    u8 v;

    switch (this->unk24) {
    case 0xF:
        tb = D_09CF46A8_game_sub;
        th = D_09CF46B8_game_sub;
        break;
    case 0x11:
        tb = D_09CF4790_game_sub;
        th = D_09CF47A0_game_sub;
        break;
    case 0x2C:
        tb = D_09CF5710_game_sub;
        th = D_09CF5718_game_sub;
        break;
    case 0x2D:
        tb = D_09CF5728_game_sub;
        th = D_09CF5738_game_sub;
        break;
    default:
        return;
    }

    v = tb[this->unk2B];
    if (v == 0xFF) {
        out->unk0 = 0xFF;
        return;
    }
    out->unk0 = v;
    switch (out->unk0) {
    case 4:
        if (func_088900C4(D_08A631A0, 1) & 1) {
            out->unk0++;
        }
        switch (this->unk2B) {
        case 4:
        default:
            out->unk1 = 0;
            break;
        case 5:
            out->unk1 = 1;
            break;
        case 6:
            out->unk1 = 2;
            break;
        case 7:
            out->unk1 = 3;
            break;
        }
        break;
    case 6:
        if (func_088900C4(D_08A631A0, 1) & 1) {
            out->unk0++;
        }
        switch (this->unk2B) {
        case 8:
        default:
            out->unk1 = 0;
            break;
        case 9:
            out->unk1 = 1;
            break;
        case 10:
            out->unk1 = 2;
            break;
        case 11:
            out->unk1 = 3;
            break;
        }
        break;
    }
    out->unk2 = this->unk38 - th[this->unk2B];
    this->unk2B++;
}

}
