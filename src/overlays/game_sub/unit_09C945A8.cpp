/* unit_09C945A8: 0x09C945A8-0x09C94650, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09C945A8_game_sub.
 */
#include "unk_lists.h"
#include "unk_sound.h"
#pragma exceptions off

typedef int s32;
typedef short s16;
typedef unsigned int u32;
typedef unsigned char u8;

extern "C" {

extern Unk08A62D8C *D_08A62D8C;
extern s32 func_08883B54(Unk08A62D8C *, s32, s32, s32, s32, s32, Vec *, s32, s32, s32, u8);

void Unk089BDEE0::func_09C945A8_game_sub(Vec *arg1, s16 arg2) {
    switch (arg2) {
    case 0:
        func_08883B54(D_08A62D8C, 1, 0x2E, 0, 0x60, (u8)((this->unk20 & 0xFF000000) >> 24),
                      arg1, 1, 0, 0, 0);
        break;
    case 1:
        func_08883B54(D_08A62D8C, 1, 0x70, 0, 0x60, (u8)((this->unk20 & 0xFF000000) >> 24),
                      arg1, 1, 0, 0, 0);
        break;
    }
}

}
