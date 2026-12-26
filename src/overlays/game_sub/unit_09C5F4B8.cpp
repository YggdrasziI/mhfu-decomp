/* unit_09C5F4B8: 0x09C5F4B8-0x09C5F584, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09C5F4B8_game_sub.
 */
#include "unk_lists.h"
#include "unk_main.h"
#pragma exceptions off

/* func_09C5F4B8_game_sub: fills random values in a record (game_sub.ovl). */
#pragma optimize_for_size off
typedef int s32;
typedef short s16;
typedef unsigned short u16;
typedef float f32;

extern "C" {

extern Unk08A631A0 *D_08A631A0;
extern u16 func_088900C4(Unk08A631A0 *, s32);

void Unk089BDC10::func_09C5F4B8_game_sub(Unk089BDC10_60 *p) {
    p->unk42 = 1;
    switch (p->unk40) {
    case 0:
        *(s16 *)&p->unk44 = func_088900C4(D_08A631A0, 1);
        *(s16 *)&p->unk46 = func_088900C4(D_08A631A0, 1);
        *(s16 *)&p->unk48 = func_088900C4(D_08A631A0, 1);
        break;
    default:
        *(s16 *)&p->unk48 = func_088900C4(D_08A631A0, 1);
        p->unk4C = 1.2f + 0.0006f * (f32)(func_088900C4(D_08A631A0, 1) & 0x3FF);
        break;
    }
}

}
