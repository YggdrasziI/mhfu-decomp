/* unit_09C1C1D8: 0x09C1C1D8-0x09C1C260, overlay game_sub.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09C1C1D8_game_sub.
 */
#include "unk_village.h"
#include "unk_game.h"

/* func_09C1C1D8_game_sub: for each of the 5 records of 0x70 bytes at
 * D_089CC438 + 0x696F4 accepted by func_09C1E2C0_game_sub, sets byte 0x15
 * to 1 when byte 0x8 is 2, else to 0. */

typedef signed char s8;
typedef unsigned char u8;
typedef int s32;

extern Unk089CC438 *D_089CC438;
extern u8 func_09C1E2C0_game_sub(Unk09CFB898 *, s32);

void func_09C1C1D8_game_sub(Unk09CFB898 *a0)
{
    s32 i;
    Unk089CC438_696F4 *p;

    p = &D_089CC438->unk4A0.unk69254;
    for (i = 0; i < 5; i++, (char *)p += 0x70) {
        if (func_09C1E2C0_game_sub(a0, i) == 1) {
            if (p->unk8[0].unk0 == 2) {
                p->unk8[0].unkD = 1;
            } else {
                p->unk8[0].unkD = 0;
            }
        }
    }
}
