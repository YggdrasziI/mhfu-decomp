/* func_09C6EE58_game_sub (game_sub.ovl, ULES01213) */
#include "unk_lists.h"
#include "unk_sound.h"
#pragma exceptions off
#pragma optimize_for_size off

typedef unsigned char u8;
typedef int s32;
typedef unsigned int u32;

extern "C" {

extern Unk08A62D8C *D_08A62D8C;
s32 func_08883B54(Unk08A62D8C *, s32, s32, s32, s32, s32, char *, s32, s32, s32, u8);

void Unk089BDD50::func_09C6EE58_game_sub(s32 arg1)
{
    switch (this->unk24) {
    case 5:
        switch ((u8)arg1) {
        case 0:
            func_08883B54(D_08A62D8C, 1, 0x26, 0, 0x60, (u8)((this->unk20 & 0xFF000000) >> 24), (char *)&this->unk10, 1, 0, 0, 0);
            break;
        case 1:
            func_08883B54(D_08A62D8C, 1, 0x27, 0, 0x60, (u8)((this->unk20 & 0xFF000000) >> 24), (char *)&this->unk10, 1, 0, 0, 0);
            break;
        }
    }
}

}
