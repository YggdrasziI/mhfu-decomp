/* unit_09CB62B8: 0x09CB62B8-0x09CB6408, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09CB62B8_game_sub.
 */
#include "unk_lists.h"
#include "unk_main.h"
#pragma exceptions off

/* func_09CB62B8_game_sub (game_sub.ovl, ULES01213)
 *
 * Copies a position (+0x30 of the third argument) and a scale (+0x3C of the
 * first) into the record of the second argument, then sets per-mode fields
 * from the mode byte at +4. Names are hypotheses read from the code.
 */

typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef float f32;

extern "C" {

extern Unk08A631A0 *D_08A631A0;
extern f32 D_09CF74D0_game_sub[];
extern u16 func_088900C4(Unk08A631A0 *, s32);

void Unk089BE0E8::func_09CB62B8_game_sub(Unk089BE0E8_60 *rec, Mtx *src, s16 flag)
{
    rec->unk10.x = *(f32 *)((char *)src + 0x30);
    rec->unk10.y = *(f32 *)((char *)src + 0x34);
    rec->unk10.z = *(f32 *)((char *)src + 0x38);
    ((char *)rec)[6] = 1;
    rec->unk40 = this->unk3C;
    ((char *)rec)[7] = 1;
    switch ((u8)((char *)rec)[4]) {
    case 0:
        rec->unk4A = func_088900C4(D_08A631A0, 1);
        rec->unk50 = 0x16C;
        if (flag & 1) {
            rec->unk48 = 0x8000;
        }
        break;
    case 1:
        rec->unk4A = func_088900C4(D_08A631A0, 1);
        rec->unk50 = 0x7F;
        if (flag & 1) {
            rec->unk48 = 0x8000;
        }
        break;
    case 2:
        rec->unk40 *= D_09CF74D0_game_sub[(u8)((char *)this)[0x2B]];
        rec->unk4A = func_088900C4(D_08A631A0, 1);
        rec->unk50 = 0;
        break;
    case 3:
        rec->unk40 *= D_09CF74D0_game_sub[(u8)((char *)this)[0x2B]];
        *(s16 *)&rec->unk4A = 0;
        rec->unk50 = 0;
        break;
    }
}

}
