/* func_09C78D90_game_sub (game_sub.ovl, ULES01213) */
#include "unk_main.h"

typedef short s16;
typedef unsigned short u16;
typedef int s32;

extern Unk08A631A0 *D_08A631A0;
extern u16 func_088900C4(Unk08A631A0 *, s32);

void func_09C78D90_game_sub(char *arg0)
{
    *(s16 *)(arg0 + 0x38) += (s16)((func_088900C4(D_08A631A0, 1) & 1) + 1);
    if (*(s16 *)(arg0 + 0x38) > 0x10) {
        *(s16 *)(arg0 + 0x38) = 1;
    }
}
