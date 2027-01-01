/* unit_09CB6408: 0x09CB6408-0x09CB65C8, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09CB6408_game_sub.
 */
#include "unk_lists.h"
#include "unk_sound.h"
#include "unk_objects.h"
#pragma exceptions off

/* func_09CB6408_game_sub (game_sub.ovl, ULES01213)
 *
 * Dispatches on the kind byte at +0x24: kinds 0/4/8 call func_09C556E0
 * on the owner (+0xC) with selectors 0xC/0xE/0x1C, kind 10 picks 7 or 9
 * from the owner's byte +0x1E8, kinds 6 and 0x11 call func_08883B54 with
 * the top byte of the word at +0x20. Names are hypotheses.
 * Matching notes: switch cases in source order 0..0x11 (compared in
 * reverse); `ext` from `(u8)((x & 0xFF000000) >> 24)`.
 */

typedef unsigned char u8;
typedef int s32;
typedef unsigned int u32;

extern "C" {

extern Unk08A62D8C *D_08A62D8C;
extern s32 func_08883B54(Unk08A62D8C *, s32, s32, s32, s32, s32, char *, s32, s32, s32, u8);
extern s32 func_09C556E0_game_sub(UnkObj_A *, s32, s32, char *, s32, s32);

void Unk089BE0E8::func_09CB6408_game_sub()
{
    UnkObj_A *q = (UnkObj_A *)((char *)this->unkC);

    switch (this->unk24) {
    case 0:
        func_09C556E0_game_sub((UnkObj_A *)(char *)q, 0xC, 0, (char *)&q->unk200, 1, 0);
        break;
    case 4:
        func_09C556E0_game_sub((UnkObj_A *)(char *)q, 0xE, 0, (char *)&q->unk200, 1, 0);
        break;
    case 6:
        if (this->unk360 == 1 && this->unk29 == 2) {
            func_08883B54(D_08A62D8C, 6, 0x53, 0, 0x60,
                          (u8)((this->unk20 & 0xFF000000) >> 24), (char *)&this->unk10, 1, 0, 0, 0);
        }
        break;
    case 8:
        func_09C556E0_game_sub((UnkObj_A *)(char *)q, 0x1C, 0, (char *)&q->unk200, 1, 0);
        break;
    case 10:
        switch (q->unk1E8) {
        case 0:
            func_09C556E0_game_sub((UnkObj_A *)(char *)q, 7, 0, (char *)&this->unk10, 1, 0);
            break;
        case 7:
            func_09C556E0_game_sub((UnkObj_A *)(char *)q, 9, 0, (char *)&this->unk10, 1, 0);
            break;
        }
        break;
    case 0x11:
        func_08883B54(D_08A62D8C, 1, 0x9C, 0, 0x60,
                      (u8)((this->unk20 & 0xFF000000) >> 24), (char *)&q->unk200, 1, 0, 0, 0);
        break;
    }
}

}
