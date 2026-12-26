/* unit_09C72430: 0x09C72430-0x09C725B8, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09C72430_game_sub.
 */
#include "unk_lists.h"
#include "unk_sound.h"
#include "unk_objects.h"
#include "unk_game.h"
#pragma exceptions off

typedef signed int s32;
typedef unsigned int u32;
typedef unsigned short u16;
typedef unsigned char u8;

extern "C" {

extern s32 func_08883B54(Unk08A62D8C *, s32, s32, s32, s32, s32, char *, s32, s32, s32, u8);
extern s32 func_09C556E0_game_sub(UnkObj_A *, s32, s32, char *, s32, s32);
extern Unk08A62D8C *D_08A62D8C;
extern Unk089CC438 *D_089CC438;

void Unk089BDD78::func_09C72430_game_sub() {
    switch (this->unk24) {
    case 0xF:
        func_08883B54(D_08A62D8C, *(u16 *)(((char *)this->unkC) + 0x1E6) + 2, 7, 0, 0x60,
                      (u8)((this->unk20 & 0xFF000000) >> 24), (char *)&this->unk10, 1, 0, 0, 0);
        break;
    case 0x13:
        if (*(u16 *)((char *)this + 0x2E0) == 1) {
            func_08883B54(D_08A62D8C, *(u16 *)(((char *)this->unkC) + 0x1E6) + 2, 8, 0, 0x60,
                          (u8)((this->unk20 & 0xFF000000) >> 24), (char *)&this->unk10, 1, 0, 0, 0);
        }
        break;
    case 0x1A: {
        u8 v = D_089CC438->unk28;
        if (*(u16 *)(((char *)this->unkC) + 0x1E6) == v || this->unk40 == v) {
            func_08883B54(D_08A62D8C, 0, 0x1A, 0, 0x60,
                          (u8)((this->unk20 & 0xFF000000) >> 24), (char *)&this->unk10, 1, 0, 0, 0);
        }
        break;
    }
    case 0x23: {
        char *q = ((char *)this->unkC);
        if (*(u8 *)(q + 0x1E8) == 7) {
            func_09C556E0_game_sub((UnkObj_A *)q, 0xC, 0, q + 0x200, 1, 0);
        }
        break;
    }
    }
}

}
