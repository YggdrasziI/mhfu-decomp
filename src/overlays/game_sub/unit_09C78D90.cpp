/* func_09C78D90_game_sub (game_sub.ovl, ULES01213) */
#include "unk_lists.h"
#include "unk_main.h"
#pragma exceptions off

typedef short s16;
typedef unsigned short u16;
typedef int s32;

extern "C" {

extern Unk08A631A0 *D_08A631A0;
extern u16 func_088900C4(Unk08A631A0 *, s32);

void Unk089BDDA0::func_09C78D90_game_sub()
{
    this->unk38 += (s16)((func_088900C4(D_08A631A0, 1) & 1) + 1);
    if (this->unk38 > 0x10) {
        this->unk38 = 1;
    }
}

}
