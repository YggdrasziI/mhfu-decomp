/* unit_09C7AD80: 0x09C7AD80-0x09C7AE3C, overlay game_sub.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09C7AD80_game_sub.
 */
#include "unk_lists.h"
#include "unk_main.h"
#pragma exceptions off

/* func_09C7AD80_game_sub (game_sub.ovl, ULES01213) */
#pragma optimize_for_size off

typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;

extern "C" {

extern Unk08A631A0 *D_08A631A0;
extern u16 func_088900C4(Unk08A631A0 *, s32);

u8 Unk089BDDC8::func_09C7AD80_game_sub(Unk089BDDC8_60 *e) {
    u8 n = this->unk2A;
    if (n >= this->unk2B) {
        return 0;
    }
    switch (e->unk3A) {
    default:
        return 0;
    case 3:
    case 4:
        if (n == 0) {
            e->unk34 = -14;
        } else {
            e->unk34 = -6;
        }
        break;
    case 6:
        *(s16 *)&e->unk36 = func_088900C4(D_08A631A0, 1);
        e->unk34 = 1;
        this->unk2A++;
        return 1;
    }
    return 0;
}

}
