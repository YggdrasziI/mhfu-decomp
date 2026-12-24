/* unit_08850FB8: 0x08850FB8-0x0885100C (ULES01213)
 *
 * Bounds (hypothesis): 1 function between code still in assembly.
 */
#include "unk_game.h"

typedef unsigned short u16;
typedef unsigned int u32;

void func_08850FB8(Unk089CC438 *arg0) {
    u32 t;

    arg0->unk1C += 1;
    if (arg0->unk1C % 30 == 0) {
        t = arg0->unk4A0.unk3FC8 + 1;
        arg0->unk4A0.unk3FC8 = t;
        if (t > 0x22550FF) {
            arg0->unk4A0.unk3FC8 = 0x22550FF;
        }
    }
}
